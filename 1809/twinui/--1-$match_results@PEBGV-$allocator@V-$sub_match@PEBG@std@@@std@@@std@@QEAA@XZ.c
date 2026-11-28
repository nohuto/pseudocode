/*
 * XREFs of ??1?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@std@@QEAA@XZ @ 0x1803F9CF0
 * Callers:
 *     _TileIconLoader::TrySubstituteUpdatedPackageInstallPath_::_1_::dtor$2 @ 0x1803FCEF1 (_TileIconLoader--TrySubstituteUpdatedPackageInstallPath_--_1_--dtor$2.c)
 *     _TileIconLoader::TrySubstituteUpdatedPackageInstallPath_::_1_::dtor$8 @ 0x1803FCF39 (_TileIconLoader--TrySubstituteUpdatedPackageInstallPath_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall std::match_results<unsigned short const *>::~match_results<unsigned short const *>(__int64 a1)
{
  std::vector<HWND__ *>::_Tidy(a1 + 16);
}
