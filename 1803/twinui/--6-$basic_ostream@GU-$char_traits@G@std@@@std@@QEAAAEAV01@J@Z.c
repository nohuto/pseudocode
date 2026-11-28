/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1801A51F4
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801A7A30 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x1801AACAC (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x180058C88 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1801A3F88 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1801A4BA4 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1801A4C1C (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1801A5180 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1801ACEAC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::basic_ostream<unsigned short>::operator<<(__int64 *a1, int a2)
{
  __int64 *v3; // rbx
  int v4; // edi
  const struct std::locale::facet *v5; // rsi
  char *v6; // r9
  __int64 v7; // rcx
  char *v8; // r9
  int v9; // edx
  char *v11; // rdx
  int v12; // eax
  int v13; // eax
  char v14; // [rsp+50h] [rbp-48h] BYREF
  __int64 v15; // [rsp+58h] [rbp-40h]
  __int64 *v16; // [rsp+60h] [rbp-38h] BYREF
  char v17; // [rsp+68h] [rbp-30h]
  char v18[40]; // [rsp+70h] [rbp-28h] BYREF
  int v20; // [rsp+B0h] [rbp+18h]
  char v21; // [rsp+B8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v16, a1);
  if ( v17 )
  {
    std::locale::locale((std::locale *)&v21, *(const struct std::locale **)((char *)v3 + *(int *)(*v3 + 4) + 64));
    v5 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((std::locale *)&v21);
    std::locale::~locale((std::locale *)&v21);
    try
    {
      v6 = (char *)v3 + *(int *)(*v3 + 4);
      v7 = *((_QWORD *)v6 + 9);
      v14 = 0;
      v15 = v7;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *, char *, _WORD, int))(*(_QWORD *)v5 + 72LL))(
        v5,
        v18,
        &v14,
        v6,
        *((_WORD *)v6 + 44),
        a2);
      if ( v18[0] )
        v4 = 4;
      v20 = v4;
    }
    catch ( ... )
    {
      v11 = (char *)a1 + *(int *)(*a1 + 4);
      v12 = *((_DWORD *)v11 + 4) | 4;
      if ( !*((_QWORD *)v11 + 9) )
        LOBYTE(v12) = v11[16] | 4;
      v13 = v12 & 0x17;
      *((_DWORD *)v11 + 4) = v13;
      if ( (v13 & *((_DWORD *)v11 + 5)) != 0 )
        throw;
      v3 = a1;
      v4 = v20;
    }
  }
  v8 = (char *)v3 + *(int *)(*v3 + 4);
  if ( v4 )
  {
    v9 = v4 | *((_DWORD *)v8 + 4) | 4;
    if ( *((_QWORD *)v8 + 9) )
      v9 = v4 | *((_DWORD *)v8 + 4);
    std::ios_base::clear((std::ios_base *)((char *)v3 + *(int *)(*v3 + 4)), v9, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v16);
  return v3;
}
