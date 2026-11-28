/*
 * XREFs of SHGetSetFolderCustomSettings @ 0x180193020
 * Callers:
 *     ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x1803947A0 (-CreateFolderDesktopIni@@YAHPEBG@Z.c)
 *     ?NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z @ 0x18045E634 (-NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SHGetCachedPrivateProfile @ 0x180192CBC (SHGetCachedPrivateProfile.c)
 *     SHGetSetCLSID @ 0x180192E28 (SHGetSetCLSID.c)
 *     SHGetSetFlags @ 0x180192F30 (SHGetSetFlags.c)
 *     SHGetSetFolderSetting @ 0x18019318C (SHGetSetFolderSetting.c)
 *     SHGetSetFolderSettingPath @ 0x1801932C4 (SHGetSetFolderSettingPath.c)
 *     SHGetSetIconFileIndex @ 0x1801933F8 (SHGetSetIconFileIndex.c)
 */

HRESULT __stdcall SHGetSetFolderCustomSettings(LPSHFOLDERCUSTOMSETTINGS pfcs, PCWSTR pszPath, DWORD dwReadWrite)
{
  HRESULT v6; // esi
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  DWORD v10; // ebp
  size_t v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF

  v6 = SHGetCachedPrivateProfile((__int64)pszPath, (__int64)pszPath, &v13);
  if ( v6 >= 0 )
  {
    v7 = 1;
    v8 = 4;
    if ( (pfcs->dwMask & 4) != 0 )
    {
      LODWORD(v12) = pfcs->cchInfoTip;
      v7 = SHGetSetFolderSetting(v13, 1, pfcs->pszInfoTip, v12);
    }
    if ( v7 )
      v8 = 0;
    if ( !(unsigned int)SHGetSetCLSID((__int64)pfcs, v13, dwReadWrite) )
      v8 |= 8u;
    if ( !(unsigned int)SHGetSetFlags((__int64)pfcs, v13, dwReadWrite) )
      v8 |= 0x40u;
    if ( !(unsigned int)SHGetSetIconFileIndex(pfcs, v13, dwReadWrite) )
      v8 |= 0x10u;
    v9 = 1;
    if ( (pfcs->dwMask & 0x20) != 0 )
      v9 = SHGetSetFolderSettingPath(v13, 1, pfcs->pszLogo, pfcs->cchLogo);
    v10 = v8 | 0x20;
    if ( v9 )
      v10 = v8;
    if ( (dwReadWrite & 2) != 0 )
      PathMakeSystemFolderW(pszPath);
    if ( (dwReadWrite & 1) != 0 )
    {
      if ( pfcs->dwMask && !v10 )
        v6 = -2147467259;
      pfcs->dwMask = v10;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v6;
}
