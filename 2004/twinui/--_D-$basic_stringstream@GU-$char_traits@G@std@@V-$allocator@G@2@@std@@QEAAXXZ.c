/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1801F37BC
 * Callers:
 *     _CPenWorkspaceExperienceManager::LaunchHome_::_1_::dtor$0 @ 0x1801F6CF6 (_CPenWorkspaceExperienceManager--LaunchHome_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::dtor$0 @ 0x1801FA01F (_CPenWorkspaceExperienceManager--SetHomePositionInApp_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x18025BC9F (_DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$3 @ 0x18025BCB7 (_DumpSettingsDataIfEnabled_--_1_--dtor$3.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$6 @ 0x18025BCCF (_DumpSettingsDataIfEnabled_--_1_--dtor$6.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$9 @ 0x18025BCE7 (_DumpSettingsDataIfEnabled_--_1_--dtor$9.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1801F1B10 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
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
