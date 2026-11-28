/*
 * XREFs of sub_180229470 @ 0x180229470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     sub_1800A6C58 @ 0x1800A6C58 (sub_1800A6C58.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180229470(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v4 = sub_18008C458(a2, a3, (__int64)&xmmword_1805F52E0, &v8);
  if ( v4 >= 0 )
  {
    v4 = 0;
    v5 = a1[4];
    if ( v5 != a1[6] || (v4 = sub_1800A6C58(a1 + 3, v5 + 1), v4 >= 0) )
    {
      v6 = (_QWORD *)(a1[3] + 8 * a1[4]++);
      if ( v6 )
      {
        *v6 = v8;
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
  }
  sub_180005630(&v8);
  return (unsigned int)v4;
}
