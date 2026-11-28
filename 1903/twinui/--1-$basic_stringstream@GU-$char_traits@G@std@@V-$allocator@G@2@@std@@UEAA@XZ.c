/*
 * XREFs of ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180216478
 * Callers:
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180216A70 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x180216CAC (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218B50 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18021BB90 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x180290B24 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180216404 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *this)
{
  __int64 v2; // rdx

  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL) - 152] = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vftable';
  v2 = *(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL);
  *(_DWORD *)&this->gap0[v2 - 156] = v2 - 152;
  std::basic_stringbuf<unsigned short>::~basic_stringbuf<unsigned short>((std::basic_stringbuf<unsigned short> *)this[-1]._bytes_78);
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)((char *)this - 120));
}
