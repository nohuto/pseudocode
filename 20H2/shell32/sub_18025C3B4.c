/*
 * XREFs of sub_18025C3B4 @ 0x18025C3B4
 * Callers:
 *     sub_1802658B4 @ 0x1802658B4 (sub_1802658B4.c)
 *     sub_180265A0C @ 0x180265A0C (sub_180265A0C.c)
 *     sub_1802665B0 @ 0x1802665B0 (sub_1802665B0.c)
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 *     sub_18043C784 @ 0x18043C784 (sub_18043C784.c)
 * Callees:
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213434 @ 0x180213434 (sub_180213434.c)
 */

__int64 __fastcall sub_18025C3B4(__int64 *a1, char **a2)
{
  __int64 v2; // rax
  signed int v5; // ebx
  __int64 v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR lpLocalPath; // [rsp+28h] [rbp-20h] BYREF
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = *a1;
  lpLocalPath = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v2 + 40))(a1, 2147844096LL, &lpLocalPath);
  if ( v5 >= 0 )
  {
    v5 = sub_180213434(lpLocalPath, a2);
    if ( v5 < 0 && (int)sub_1800074C8((__int64)a1, &stru_1805F46A0, &v10) >= 0 )
    {
      v6 = *a1;
      pv = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPVOID *))(v6 + 40))(a1, 2147844096LL, &pv);
      if ( v5 >= 0 )
      {
        v5 = sub_180213434((LPCWSTR)pv, a2);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CoTaskMemFree((LPVOID)lpLocalPath);
  }
  return (unsigned int)v5;
}
