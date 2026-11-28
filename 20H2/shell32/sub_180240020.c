/*
 * XREFs of sub_180240020 @ 0x180240020
 * Callers:
 *     sub_1802426D0 @ 0x1802426D0 (sub_1802426D0.c)
 *     sub_1802437B4 @ 0x1802437B4 (sub_1802437B4.c)
 *     sub_18042A174 @ 0x18042A174 (sub_18042A174.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801C1D64 (SHELL32_818_0.c)
 */

__int64 __fastcall sub_180240020(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64), void **a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-50h] BYREF
  int v10; // [rsp+50h] [rbp-48h] BYREF
  int v11[6]; // [rsp+58h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 72LL))(a1, &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 80LL))(a1, v11);
      if ( v6 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 64LL))(a1, 1LL, &pv);
        v6 = SHELL32_818_0((const OLECHAR *)v9, (const OLECHAR *)pv, (__int64)v11, v10, a2, (IID *)&stru_18060E120, a3);
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v6;
}
