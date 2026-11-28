/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1801FD57C
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FFCC8 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180202938 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18009DB88 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1801FC648 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1801FCDFC (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1801FCE90 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1801FD500 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180204C08 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::basic_ostream<unsigned short>::operator<<(__int64 *a1)
{
  __int64 *v1; // rdi
  int v2; // ebx
  const struct std::locale::facet *v3; // rsi
  __int64 v4; // rcx
  char *v5; // r9
  int v6; // edx
  char *v8; // rdx
  int v9; // eax
  int v10; // eax
  char v11; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h]
  __int64 *v13; // [rsp+60h] [rbp-38h] BYREF
  char v14; // [rsp+68h] [rbp-30h]
  char v15[40]; // [rsp+70h] [rbp-28h] BYREF
  int v17; // [rsp+B0h] [rbp+18h]
  char v18; // [rsp+B8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v13, a1);
  if ( v14 )
  {
    std::locale::locale((std::locale *)&v18, *(const struct std::locale **)((char *)v1 + *(int *)(*v1 + 4) + 64));
    v3 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((std::locale *)&v18);
    std::locale::~locale((std::locale *)&v18);
    try
    {
      v4 = *(__int64 *)((char *)v1 + *(int *)(*v1 + 4) + 72);
      v11 = 0;
      v12 = v4;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *))(*(_QWORD *)v3 + 72LL))(v3, v15, &v11);
      if ( v15[0] )
        v2 = 4;
      v17 = v2;
    }
    catch ( ... )
    {
      v8 = (char *)a1 + *(int *)(*a1 + 4);
      v9 = *((_DWORD *)v8 + 4) | 4;
      if ( !*((_QWORD *)v8 + 9) )
        LOBYTE(v9) = v8[16] | 4;
      v10 = v9 & 0x17;
      *((_DWORD *)v8 + 4) = v10;
      if ( (v10 & *((_DWORD *)v8 + 5)) != 0 )
        throw;
      v1 = a1;
      v2 = v17;
    }
  }
  v5 = (char *)v1 + *(int *)(*v1 + 4);
  if ( v2 )
  {
    v6 = v2 | *((_DWORD *)v5 + 4) | 4;
    if ( *((_QWORD *)v5 + 9) )
      v6 = v2 | *((_DWORD *)v5 + 4);
    std::ios_base::clear((std::ios_base *)((char *)v1 + *(int *)(*v1 + 4)), v6, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v13);
  return v1;
}
