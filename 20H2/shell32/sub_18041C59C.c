/*
 * XREFs of sub_18041C59C @ 0x18041C59C
 * Callers:
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D4444 @ 0x1801D4444 (sub_1801D4444.c)
 */

__int64 __fastcall sub_18041C59C(LPCWSTR pszPath, DWORD dwAttrb, __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v5; // ebx
  LPVOID pv; // [rsp+50h] [rbp-38h] BYREF
  __int64 v8; // [rsp+58h] [rbp-30h] BYREF

  v5 = sub_1800626CC(a3, (__int64)&stru_1805F47A8, &v8, &pv);
  if ( v5 >= 0 )
  {
    v5 = sub_1801D4444(pszPath, dwAttrb, v8, (__int64)&pv, 1u);
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
