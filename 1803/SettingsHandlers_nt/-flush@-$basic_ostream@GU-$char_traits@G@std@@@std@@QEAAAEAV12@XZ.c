/*
 * XREFs of ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x1800ABB64
 * Callers:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1800972E4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1800972E4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180097D20 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800AA2DC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::basic_ostream<unsigned short>::flush(__int64 *a1)
{
  __int64 v2; // rcx
  char *v3; // rcx
  int v4; // edx
  __int64 *v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  if ( *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72) )
  {
    std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v6, a1);
    if ( v7 )
    {
      v2 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2) == -1 )
      {
        v3 = (char *)a1 + *(int *)(*a1 + 4);
        v4 = *((_DWORD *)v3 + 4) | 4;
        if ( *((_QWORD *)v3 + 9) )
          v4 = *((_DWORD *)v3 + 4);
        std::ios_base::clear((std::ios_base *)v3, v4 | 4, 0);
      }
    }
    std::basic_ostream<unsigned short>::sentry::~sentry(&v6);
  }
  return a1;
}
