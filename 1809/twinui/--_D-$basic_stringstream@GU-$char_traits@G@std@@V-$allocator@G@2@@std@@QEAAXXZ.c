/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1801FD848
 * Callers:
 *     _lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator() @ 0x1800AAB2C (_lambda_77cb32838efe274cf9c4e0ee0d28e767_--operator().c)
 *     __lambda_77cb32838efe274cf9c4e0ee0d28e767_::operator()_::_1_::dtor$0 @ 0x1800AAC30 (__lambda_77cb32838efe274cf9c4e0ee0d28e767_--operator()_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::LaunchHome_::_1_::dtor$0 @ 0x1801FFDDA (_CPenWorkspaceExperienceManager--LaunchHome_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::dtor$0 @ 0x180202A4B (_CPenWorkspaceExperienceManager--SetHomePositionInApp_--_1_--dtor$0.c)
 *     DumpSettingsDataIfEnabled @ 0x180273288 (DumpSettingsDataIfEnabled.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x180273605 (_DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$3 @ 0x18027361D (_DumpSettingsDataIfEnabled_--_1_--dtor$3.c)
 *     _TileIconLoader::TrySubstituteUpdatedPackageInstallPath_::_1_::dtor$4 @ 0x1803FCF09 (_TileIconLoader--TrySubstituteUpdatedPackageInstallPath_--_1_--dtor$4.c)
 *     _TileIconLoader::TrySubstituteUpdatedPackageInstallPath_::_1_::dtor$9 @ 0x1803FCF45 (_TileIconLoader--TrySubstituteUpdatedPackageInstallPath_--_1_--dtor$9.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1801FD1E0 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  struct std::ios_base *v1; // rbx

  v1 = (struct std::ios_base *)(a1 + 152);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
