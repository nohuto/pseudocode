/*
 * XREFs of sub_1804FD140 @ 0x1804FD140
 * Callers:
 *     sub_1804FE7E8 @ 0x1804FE7E8 (sub_1804FE7E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180257CF0 @ 0x180257CF0 (sub_180257CF0.c)
 *     sub_18033B528 @ 0x18033B528 (sub_18033B528.c)
 */

__int64 __fastcall sub_1804FD140(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !(unsigned int)sub_18033B528(a1)
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &stru_1805F46A0, &v6) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, &pszPath);
    if ( v2 >= 0 )
    {
      if ( !PathIsUNCW(pszPath) )
        sub_180257CF0(v3, a1);
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v2;
}
