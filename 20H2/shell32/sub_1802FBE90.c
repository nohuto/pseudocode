/*
 * XREFs of sub_1802FBE90 @ 0x1802FBE90
 * Callers:
 *     sub_1802FC010 @ 0x1802FC010 (sub_1802FC010.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FBBF8 @ 0x1802FBBF8 (sub_1802FBBF8.c)
 *     sub_1802FCBF8 @ 0x1802FCBF8 (sub_1802FCBF8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802FBE90(__int64 a1, int a2, __int64 *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  void *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v12[520]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v12, 0, sizeof(v12));
  v6 = sub_1802FCBF8(a1, 0LL, v12);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v7 = sub_1800A0920(*(_QWORD *)(a1 + 128), a2);
    v6 = sub_1802FBBF8(a1, v7 + 16, 0x220000Eu, (__int64)&xmmword_1805F52E0, (__int64)&v11);
    if ( v6 >= 0 )
    {
      pv = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 24LL))(
             v11,
             33619975LL,
             0LL,
             &pv);
      if ( v6 >= 0 )
      {
        v6 = sub_180055790(&v12[260], 260LL, (__int64)pv);
        if ( v6 >= 0 )
        {
          v6 = -2147467259;
          if ( (unsigned int)sub_1800A25B0(*a3, 0x7FFFFFFF, v12) != -1 )
            v6 = 0;
        }
      }
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    sub_180005630(&v11);
  }
  return (unsigned int)v6;
}
