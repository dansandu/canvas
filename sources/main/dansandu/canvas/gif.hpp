#pragma once

#include "dansandu/canvas/image.hpp"
#include "dansandu/canvas/library_export.hpp"

#include <string>
#include <vector>

namespace dansandu::canvas::gif
{

std::pair<std::vector<uint8_t>, int> lzw(const std::vector<int>& input, const int alphabetSize);

DANSANDU_CANVAS_EXPORT std::vector<uint8_t> getGifBinary(const dansandu::canvas::image::Image& image);

DANSANDU_CANVAS_EXPORT std::vector<uint8_t>
getGifBinary(const std::vector<const dansandu::canvas::image::Image*>& frames, const int periodCentiseconds);

DANSANDU_CANVAS_EXPORT void writeGifFile(const std::string& path, const dansandu::canvas::image::Image& image);

DANSANDU_CANVAS_EXPORT void writeGifFile(const std::string& path,
                                         const std::vector<const dansandu::canvas::image::Image*>& frames,
                                         const int periodCentiseconds);

}
