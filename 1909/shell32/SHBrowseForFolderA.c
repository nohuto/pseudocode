/*
 * XREFs of SHBrowseForFolderA @ 0x1802629A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetTargetFolderIDList @ 0x18000F268 (SHGetTargetFolderIDList.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18009626C (-SHCoInitialize@@YAJXZ.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     SHChangeNotifyRegisterThread @ 0x1800C35B0 (SHChangeNotifyRegisterThread.c)
 *     SHFusionDialogBoxParam @ 0x1800F95F0 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ConvertStrings @ 0x180197E60 (ConvertStrings.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802515F8 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x18025EBDC (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderA(LPBROWSEINFOA lpbi)
{
  ITEMIDLIST *v2; // rbx
  HRESULT v3; // r15d
  LPARAM *v4; // rax
  LPARAM *v5; // rsi
  HCURSOR CursorW; // rax
  HCURSOR v7; // r14
  CHAR *pszDisplayName; // rdx
  ITEMIDLIST *v10; // [rsp+38h] [rbp-D0h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v11; // [rsp+40h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A8h] BYREF
  LPARAM v13[5]; // [rsp+68h] [rbp-A0h] BYREF
  UINT ulFlags; // [rsp+90h] [rbp-78h]
  BFFCALLBACK lpfn; // [rsp+98h] [rbp-70h]
  LPARAM lParam; // [rsp+A0h] [rbp-68h]
  _BYTE v17[40]; // [rsp+A8h] [rbp-60h] BYREF
  ITEMIDLIST *v18; // [rsp+D0h] [rbp-38h]
  int v19; // [rsp+D8h] [rbp-30h]
  int v20; // [rsp+DCh] [rbp-2Ch]
  WCHAR pwszSrc[264]; // [rsp+E8h] [rbp-20h] BYREF

  v2 = 0LL;
  v3 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  v4 = ConvertStrings(1u);
  v5 = v4;
  if ( v4 )
  {
    v13[0] = (LPARAM)lpbi->hwndOwner;
    v13[1] = (LPARAM)lpbi->pidlRoot;
    v13[2] = (LPARAM)pwszSrc;
    v13[3] = (LPARAM)&lpbi->iImage;
    v13[4] = *v4;
    ulFlags = lpbi->ulFlags;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    memset_0(v17, 0, 0x38uLL);
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v7 = SetCursor(CursorW);
    SHGetSetSettings(&v11, 1u, 0);
    v20 = 0;
    v19 = *(_BYTE *)&v11 & 1;
    if ( (ulFlags & 0x40) != 0 )
    {
      v2 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v13);
    }
    else if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v13) )
    {
      v2 = v18;
    }
    LocalFree(v5);
    if ( v7 )
      SetCursor(v7);
    if ( v2 )
    {
      pszDisplayName = lpbi->pszDisplayName;
      if ( pszDisplayName )
        SHUnicodeToAnsi(pwszSrc, pszDisplayName, 260);
      if ( (lpbi->ulFlags & 0x400) == 0
        && (int)SHGetTargetFolderIDList((const struct _ITEMIDLIST_RELATIVE *)v2, &v10, 0) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = v10;
      }
      if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v2, &ppidl) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = ppidl;
      }
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
    CoUninitialize();
  return v2;
}
