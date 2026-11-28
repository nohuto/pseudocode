/*
 * XREFs of ?_OnUserProfileReset@@YAXXZ @ 0x18029BA00
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x18029BD40 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18004F6A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void _OnUserProfileReset(void)
{
  DWORD v0; // ebx
  DWORD i; // edx
  HKEY hKey; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v3; // [rsp+48h] [rbp-21h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-19h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-9h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ResetUserProfileCallbacks",
          0,
          8u,
          &hKey) )
  {
    v0 = 0;
    for ( i = 0; !RegEnumKeyW(hKey, i, sz, 0x27u); i = v0 )
    {
      ++v0;
      if ( CLSIDFromString(sz, &pclsid) >= 0
        && (int)_SHCoCreateInstance(&pclsid, 0LL, 1u, 1, 2u, &GUID_4d725739_9aa4_4006_bbbe_109cc5a9a68a, &v3) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 24LL))(v3);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
    RegCloseKey(hKey);
  }
}
