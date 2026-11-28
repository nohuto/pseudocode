/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x180216874
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218B50 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18021BB90 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800AF6B8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180215884 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1802160E0 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180216174 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1802167F8 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18021E738 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::basic_ostream<unsigned short> *__fastcall std::basic_ostream<unsigned short>::operator<<(
        std::basic_ostream<unsigned short> *this,
        int _Val)
{
  std::basic_ostream<unsigned short> *v2; // rdi
  int v3; // ebx
  const std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *v4; // rsi
  __int64 v5; // rcx
  char *v6; // r9
  int v7; // edx
  char *v9; // rdx
  int v10; // eax
  int v11; // eax
  char v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+58h] [rbp-40h]
  std::basic_ostream<unsigned short>::sentry _Ok; // [rsp+60h] [rbp-38h] BYREF
  _BYTE v15[40]; // [rsp+70h] [rbp-28h] BYREF
  int _State; // [rsp+B0h] [rbp+18h]
  std::locale _Loc; // [rsp+B8h] [rbp+20h] BYREF

  v2 = this;
  v3 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry(&_Ok, this);
  if ( _Ok._Ok )
  {
    std::locale::locale(&_Loc, *(const std::locale **)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 64]);
    v4 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(&_Loc);
    std::locale::~locale(&_Loc);
    try
    {
      v5 = *(_QWORD *)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 72];
      v12 = 0;
      v13 = v5;
      ((void (__fastcall *)(const std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *, _BYTE *, char *))v4->do_put)(
        v4,
        v15,
        &v12);
      if ( v15[0] )
        v3 = 4;
      _State = v3;
    }
    catch ( ... )
    {
      v9 = &this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)];
      v10 = *((_DWORD *)v9 + 4) | 4;
      if ( !*((_QWORD *)v9 + 9) )
        LOBYTE(v10) = v9[16] | 4;
      v11 = v10 & 0x17;
      *((_DWORD *)v9 + 4) = v11;
      if ( (v11 & *((_DWORD *)v9 + 5)) != 0 )
        throw;
      v2 = this;
      v3 = _State;
    }
  }
  v6 = &v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL)];
  if ( v3 )
  {
    v7 = v3 | *((_DWORD *)v6 + 4) | 4;
    if ( *((_QWORD *)v6 + 9) )
      v7 = v3 | *((_DWORD *)v6 + 4);
    std::ios_base::clear((std::ios_base *)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL)], v7, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&_Ok);
  return v2;
}
