/*
 * XREFs of sub_18028C120 @ 0x18028C120
 * Callers:
 *     sub_18028CAAC @ 0x18028CAAC (sub_18028CAAC.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18028C120(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  WCHAR *v3; // rcx
  WCHAR v4; // ax
  WCHAR *v5; // rax
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  int pvData; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v10[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[168]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = 0;
  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(a1, v10, 39LL) >= 0 )
  {
    v2 = 167LL;
    v3 = SubKey;
    do
    {
      if ( v2 == -2147483479 )
        break;
      v4 = *(WCHAR *)((char *)v3 + (char *)L"Software\\Classes\\CLSID\\" - (char *)SubKey);
      if ( !v4 )
        break;
      *v3++ = v4;
      --v2;
    }
    while ( v2 );
    v5 = v3 - 1;
    if ( v2 )
      v5 = v3;
    *v5 = 0;
    if ( v2
      && (int)sub_18007B840(SubKey, 167LL, (__int64)v10) >= 0
      && (!RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x101u, &hkey)
       || !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x201u, &hkey)) )
    {
      pcbData = 4;
      if ( !RegGetValueW(hkey, 0LL, L"DisableLowILProcessIsolation", 0x18u, 0LL, &pvData, &pcbData) && pvData )
        v1 = 1;
      RegCloseKey(hkey);
    }
  }
  return v1;
}
