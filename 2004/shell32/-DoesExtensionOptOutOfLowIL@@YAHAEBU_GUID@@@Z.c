/*
 * XREFs of ?DoesExtensionOptOutOfLowIL@@YAHAEBU_GUID@@@Z @ 0x18028B400
 * Callers:
 *     SHExtCoCreateLocalServerLowIL @ 0x18028BD8C (SHExtCoCreateLocalServerLowIL.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall DoesExtensionOptOutOfLowIL(const struct _GUID *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  WCHAR *v3; // rcx
  WCHAR v4; // ax
  WCHAR *v5; // rax
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  int pvData; // [rsp+4Ch] [rbp-B4h] BYREF
  char v10[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[168]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = 0;
  if ( (int)SHStringFromGUIDW(a1, v10, 39LL) >= 0 )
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
      && (int)StringCchCatW(SubKey, 167LL, v10) >= 0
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
