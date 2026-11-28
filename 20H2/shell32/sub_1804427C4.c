/*
 * XREFs of sub_1804427C4 @ 0x1804427C4
 * Callers:
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 *     sub_180443184 @ 0x180443184 (sub_180443184.c)
 *     sub_1804431BC @ 0x1804431BC (sub_1804431BC.c)
 *     sub_1804FD660 @ 0x1804FD660 (sub_1804FD660.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003CAB0 @ 0x18003CAB0 (sub_18003CAB0.c)
 *     sub_1800C3344 @ 0x1800C3344 (sub_1800C3344.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1804427C4(__int64 a1)
{
  BOOL v2; // esi
  int (__fastcall *v3)(__int64, _QWORD, const IID *, __int64 *); // rbx
  void *v4; // rcx
  LPCWSTR pszStr1[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v7; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+50h] [rbp-30h]
  LPCWSTR pszStr2; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF

  v2 = 1;
  v10 = 0LL;
  v3 = *(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 96LL);
  sub_18001D3AC(&v10);
  if ( v3(a1, 0LL, &stru_1805F4710, &v10) >= 0 )
  {
    v7 = xmmword_18064F508;
    v8 = 6;
    if ( (int)sub_1800C3344(&v10, &v7, (LARGE_INTEGER *)pszStr1) >= 0 )
    {
      if ( (int)sub_18003CAB0(v4, (LPWSTR *)&pszStr2) >= 0 )
      {
        v2 = StrCmpICW(pszStr1[0], pszStr2) == 0;
        LocalFree((HLOCAL)pszStr2);
      }
      CoTaskMemFree((LPVOID)pszStr1[0]);
    }
  }
  sub_18001D3AC(&v10);
  return v2;
}
