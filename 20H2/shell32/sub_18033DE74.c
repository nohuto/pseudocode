/*
 * XREFs of sub_18033DE74 @ 0x18033DE74
 * Callers:
 *     sub_18033DB58 @ 0x18033DB58 (sub_18033DB58.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void sub_18033DE74()
{
  _QWORD *v0; // rbx
  DWORD v1; // edi
  LSTATUS v2; // esi
  HKEY hkey; // [rsp+48h] [rbp-39h] BYREF
  LPVOID v4; // [rsp+50h] [rbp-31h] BYREF
  DWORD pcchValueName; // [rsp+58h] [rbp-29h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-21h] BYREF
  WCHAR pszValueName[40]; // [rsp+78h] [rbp-9h] BYREF

  v0 = sub_1800A86B0(4);
  if ( v0
    && (!RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks", 0, 0x20019u, &hkey)
     || !RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks",
           0,
           0x20019u,
           &hkey)) )
  {
    v1 = 0;
    do
    {
      pcchValueName = 39;
      v2 = SHEnumValueW(hkey, v1, pszValueName, &pcchValueName, 0LL, 0LL, 0LL);
      if ( !v2
        && SHCLSIDFromString(pszValueName, &pclsid) >= 0
        && (int)sub_180059254(&pclsid, 0LL, v2 + 1, v2 + 1, 2, (IID *)&stru_180635638, &v4) >= 0
        && (unsigned int)sub_18009ED20((__int64)v0, 0x7FFFFFFF, (__int64)v4) == -1 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ++v1;
    }
    while ( !v2 );
    RegCloseKey(hkey);
  }
  if ( _InterlockedCompareExchange64(&qword_1806DB940, (signed __int64)v0, 0LL) )
    sub_1800A7830(v0, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
}
