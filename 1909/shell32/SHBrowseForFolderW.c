/*
 * XREFs of SHBrowseForFolderW @ 0x180262BD0
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804992A0 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x1805018B0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x18000F268 (SHGetTargetFolderIDList.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18009626C (-SHCoInitialize@@YAJXZ.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     SHChangeNotifyRegisterThread @ 0x1800C35B0 (SHChangeNotifyRegisterThread.c)
 *     SHFusionDialogBoxParam @ 0x1800F95F0 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802515F8 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x18025EBDC (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderW(LPBROWSEINFOW lpbi)
{
  HRESULT v2; // r14d
  BFFCALLBACK lpfn; // rax
  UINT ulFlags; // ecx
  LPARAM lParam; // rax
  HCURSOR CursorW; // rax
  HCURSOR v7; // rsi
  ITEMIDLIST *v8; // rbx
  ITEMIDLIST *v10; // [rsp+30h] [rbp-79h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v11; // [rsp+38h] [rbp-71h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-51h] BYREF
  LPARAM v13[5]; // [rsp+60h] [rbp-49h] BYREF
  UINT v14; // [rsp+88h] [rbp-21h]
  BFFCALLBACK v15; // [rsp+90h] [rbp-19h]
  LPARAM v16; // [rsp+98h] [rbp-11h]
  _BYTE v17[40]; // [rsp+A0h] [rbp-9h] BYREF
  ITEMIDLIST *v18; // [rsp+C8h] [rbp+1Fh]
  int v19; // [rsp+D0h] [rbp+27h]
  int v20; // [rsp+D4h] [rbp+2Bh]

  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  lpfn = lpbi->lpfn;
  v13[0] = (LPARAM)lpbi->hwndOwner;
  v13[1] = (LPARAM)lpbi->pidlRoot;
  v13[2] = (LPARAM)lpbi->pszDisplayName;
  v13[3] = (LPARAM)&lpbi->iImage;
  v13[4] = (LPARAM)lpbi->lpszTitle;
  ulFlags = lpbi->ulFlags;
  v15 = lpfn;
  lParam = lpbi->lParam;
  v14 = ulFlags;
  v16 = lParam;
  memset_0(v17, 0, 0x38uLL);
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  SHGetSetSettings(&v11, 1u, 0);
  v8 = 0LL;
  v20 = 1;
  v19 = *(_BYTE *)&v11 & 1;
  if ( (v14 & 0x40) != 0 )
  {
    v8 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v13);
  }
  else
  {
    if ( !SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v13) )
      goto LABEL_12;
    v8 = v18;
  }
  if ( v8 )
  {
    if ( (lpbi->ulFlags & 0x400) == 0
      && (int)SHGetTargetFolderIDList((const struct _ITEMIDLIST_RELATIVE *)v8, &v10, 0) >= 0 )
    {
      CoTaskMemFree(v8);
      v8 = v10;
    }
    if ( v8 && (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v8, &ppidl) >= 0 )
    {
      CoTaskMemFree(v8);
      v8 = ppidl;
    }
  }
LABEL_12:
  if ( v7 )
    SetCursor(v7);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
    CoUninitialize();
  return v8;
}
