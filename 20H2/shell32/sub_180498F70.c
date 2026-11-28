/*
 * XREFs of sub_180498F70 @ 0x180498F70
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049A7F0 @ 0x18049A7F0 (sub_18049A7F0.c)
 */

__int64 __fastcall sub_180498F70(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 v8; // rcx
  LPCWCH lpString1; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  if ( a6 >= 0
    && a7
    && (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)a3 + 40LL))(a3, 2147844096LL, &lpString1) >= 0 )
  {
    if ( (SHELL32_850(*(WCHAR **)(a1 + 40), lpString1) & 4) != 0
      && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a7 + 40LL))(a7, 2147844096LL, &pv) >= 0 )
    {
      if ( *(_DWORD *)(a1 + 52) )
        *(_DWORD *)(a1 + 56) = 1;
      sub_18049A7F0(v8, lpString1);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return 0LL;
}
