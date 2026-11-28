/*
 * XREFs of sub_1802BC1FC @ 0x1802BC1FC
 * Callers:
 *     SHELL32_897 @ 0x1802BD990 (SHELL32_897.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1802BC1FC(__int64 a1, __int64 a2)
{
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 208LL))(a1, &v5) >= 0 )
  {
    if ( v5 )
    {
      pv = 0LL;
      if ( is_mul_ok((int)v5, 0x18uLL) && (int)sub_1800A6F0C((int)v5, 1, 24LL * (int)v5, &pv) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)a1 + 224LL))(a1, pv, v5) >= 0 )
          (*(void (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)a2 + 248LL))(a2, pv, v5);
        CoTaskMemFree(pv);
      }
    }
  }
}
