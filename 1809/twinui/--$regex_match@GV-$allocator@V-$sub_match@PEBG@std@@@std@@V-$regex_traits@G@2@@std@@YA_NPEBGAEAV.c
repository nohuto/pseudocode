/*
 * XREFs of ??$regex_match@GV?$allocator@V?$sub_match@PEBG@std@@@std@@V?$regex_traits@G@2@@std@@YA_NPEBGAEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1803F9294
 * Callers:
 *     TileIconLoader::TrySubstituteUpdatedPackageInstallPath @ 0x1803FC9A8 (TileIconLoader--TrySubstituteUpdatedPackageInstallPath.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18005CF1C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ??$_Regex_match@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x1803F8E24 (--$_Regex_match@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@YA_.c)
 */

char __fastcall std::regex_match<unsigned short,std::allocator<std::sub_match<unsigned short const *>>,std::regex_traits<unsigned short>>(
        _WORD *a1,
        __int64 a2)
{
  int v3; // edi
  int v4; // eax

  v3 = (int)a1;
  v4 = std::char_traits<unsigned short>::length(a1);
  return std::_Regex_match<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
           v3,
           v3 + 2 * v4,
           a2);
}
