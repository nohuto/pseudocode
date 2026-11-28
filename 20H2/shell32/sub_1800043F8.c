/*
 * XREFs of sub_1800043F8 @ 0x1800043F8
 * Callers:
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 *     sub_180019720 @ 0x180019720 (sub_180019720.c)
 * Callees:
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800043F8(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rdi
  int v6; // ebx
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v5)(*v5, a2, a3);
  pv = 0LL;
  v6 = sub_180003E20(a1 + 8, 34013210, 0LL, (PCWSTR *)&pv);
  if ( v6 >= 0 )
    v6 = sub_18008C458(&xmmword_1805F3378, pv, &xmmword_1805F52E0, v5);
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  if ( v6 >= 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v5)(*v5, a2, a3);
  return (unsigned int)v6;
}
