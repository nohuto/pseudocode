/*
 * XREFs of DllInstall @ 0x18022D510
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     SHGetSetSettings @ 0x180088770 (SHGetSetSettings.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C3F64 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800DC0F8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18022A7B0 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 *     ?MigrateFavoriteLinks@@YAXXZ @ 0x18022ADBC (-MigrateFavoriteLinks@@YAXXZ.c)
 *     ?Shell32RegTypeLib@@YAJXZ @ 0x18022BE1C (-Shell32RegTypeLib@@YAJXZ.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x18022C928 (-_ApplyPassiveFTP@@YAXXZ.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x18022CAF4 (-_DefaultVisualEffects@@YAXXZ.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x18022CD14 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?_DoMyDocsPerUserInit@@YAXXZ @ 0x18022CF60 (-_DoMyDocsPerUserInit@@YAXXZ.c)
 *     ?_NoDriveAutorunTweak@@YAXXZ @ 0x18022D144 (-_NoDriveAutorunTweak@@YAXXZ.c)
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x18022D260 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 */

HRESULT __stdcall DllInstall(BOOL bInstall, PCWSTR pszCmdLine)
{
  unsigned __int16 *v3; // rcx
  int v4; // eax
  HRESULT AutolistShortcutsInLinksDir; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  HKEY v8; // rax
  HKEY v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v14; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  BYTE v17[8]; // [rsp+60h] [rbp-20h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+6Ch] [rbp-14h] BYREF
  unsigned int v20; // [rsp+70h] [rbp-10h] BYREF

  if ( !bInstall )
    return -2147467263;
  ProductType = NtProductWinNt;
  RtlGetNtProductType(&ProductType);
  if ( !pszCmdLine || StrCmpICW(pszCmdLine, L"U") )
  {
    v12 = Shell32RegTypeLib();
    AutolistShortcutsInLinksDir = 0;
    if ( v12 < 0 )
      AutolistShortcutsInLinksDir = v12;
    SHPrepareKnownFoldersCommon();
  }
  else
  {
    _UpdateSIDsOnLibraries();
    if ( GetSystemMetrics(86) )
    {
      *(_DWORD *)v17 = 0;
      v19 = 4;
      if ( (unsigned int)SKGetValueW(1LL, L"Advanced", L"AutoCheckSelect", 0LL, v17, &v19, *(_DWORD *)&v14) )
      {
        *((_DWORD *)&v14 + 7) |= 8u;
        SHGetSetSettings(&v14, 0x800000u, 1);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
              0,
              0x20019u,
              &hKey) )
      {
        if ( RegQueryValueExW(hKey, L"MenuDropAlignment", 0LL, 0LL, 0LL, 0LL) == 2 )
        {
          v4 = IsBiDiLocalizedSystemEx(v3);
          SystemParametersInfoW(0x1Cu, v4 == 0, 0LL, 3u);
        }
        RegCloseKey(hKey);
      }
    }
    SHPrepareKnownFoldersUser();
    AutolistShortcutsInLinksDir = CoCreateInstance(
                                    &CLSID_KnownAutoListManager,
                                    0LL,
                                    1u,
                                    &GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e,
                                    &ppv);
    if ( AutolistShortcutsInLinksDir >= 0 )
    {
      AutolistShortcutsInLinksDir = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
      if ( AutolistShortcutsInLinksDir >= 0 )
        AutolistShortcutsInLinksDir = CreateAutolistShortcutsInLinksDir(v7, v6);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( AutolistShortcutsInLinksDir >= 0 )
      AutolistShortcutsInLinksDir = 0;
    LODWORD(v8) = SHGetShellKeyEx((LPCWSTR)0x5021);
    v9 = v8;
    if ( v8 )
    {
      SHDeleteKeyA(v8, 0LL);
      RegCloseKey(v9);
    }
    _ApplyPassiveFTP();
    _DeleteOldRemovableLinks();
    _DoMyDocsPerUserInit();
    _DefaultVisualEffects();
    if ( !(unsigned int)IsOS_OS_ANYSERVER() )
      _NoDriveAutorunTweak();
    MigrateFavoriteLinks(v11, v10);
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
           L"PackageListVersion",
           &v20) < 0 )
    {
      *(_DWORD *)v17 = 0;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
        L"PackageListVersion",
        4u,
        v17,
        4u);
    }
  }
  return AutolistShortcutsInLinksDir;
}
