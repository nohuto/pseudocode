/*
 * XREFs of sub_180404C24 @ 0x180404C24
 * Callers:
 *     sub_180402ED0 @ 0x180402ED0 (sub_180402ED0.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180404C24(__int64 a1)
{
  __int64 i; // rsi
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  LPCWSTR lpSubKey[3]; // [rsp+38h] [rbp-28h] BYREF

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * i);
    v4 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 72LL);
    sub_1800B14A0((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    if ( v4(v3, &v5) >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      if ( (int)sub_18002F98C(
                  (__int64)lpSubKey,
                  (__int64)L"%s\\%s",
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
                  v5) >= 0 )
        RegDeleteKeyW(HKEY_CURRENT_USER, lpSubKey[0]);
      sub_1800B14A0((__int64)lpSubKey);
    }
    sub_1800B14A0((__int64)&v5);
  }
}
