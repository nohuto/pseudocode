/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1801A54B4
 * Callers:
 *     _CPenWorkspaceExperienceManager::LaunchHome_::_1_::dtor$0 @ 0x1801A7B42 (_CPenWorkspaceExperienceManager--LaunchHome_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::dtor$0 @ 0x1801AADBF (_CPenWorkspaceExperienceManager--SetHomePositionInApp_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x1802028C5 (_DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$3 @ 0x1802028DD (_DumpSettingsDataIfEnabled_--_1_--dtor$3.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$6 @ 0x1802028F5 (_DumpSettingsDataIfEnabled_--_1_--dtor$6.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$9 @ 0x18020290D (_DumpSettingsDataIfEnabled_--_1_--dtor$9.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1801A4F08 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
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
