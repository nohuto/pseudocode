/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180216A70
 * Callers:
 *     _CPenWorkspaceExperienceManager::LaunchHome_::_1_::dtor$0 @ 0x180218C62 (_CPenWorkspaceExperienceManager--LaunchHome_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::dtor$0 @ 0x18021BCA3 (_CPenWorkspaceExperienceManager--SetHomePositionInApp_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x18029106D (_DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$3 @ 0x180291085 (_DumpSettingsDataIfEnabled_--_1_--dtor$3.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$6 @ 0x18029109D (_DumpSettingsDataIfEnabled_--_1_--dtor$6.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$9 @ 0x1802910B5 (_DumpSettingsDataIfEnabled_--_1_--dtor$9.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180216478 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *this)
{
  std::ios_base *v1; // rbx

  v1 = (std::ios_base *)&this->gap90[8];
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&this->gap90[8]);
  v1->__vftable = (std::ios_base_vtbl *)std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
