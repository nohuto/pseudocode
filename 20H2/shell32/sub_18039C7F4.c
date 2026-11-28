/*
 * XREFs of sub_18039C7F4 @ 0x18039C7F4
 * Callers:
 *     sub_1801D1820 @ 0x1801D1820 (sub_1801D1820.c)
 *     sub_180263EB0 @ 0x180263EB0 (sub_180263EB0.c)
 *     sub_180457094 @ 0x180457094 (sub_180457094.c)
 * Callees:
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18039C7F4(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv);
  if ( v3 >= 0 )
  {
    v3 = sub_180046434((LPCWSTR)pv, 1u, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
