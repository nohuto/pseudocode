/*
 * XREFs of SHBrowseForFolderW @ 0x18028BC30
 * Callers:
 *     sub_1804BFD80 @ 0x1804BFD80 (sub_1804BFD80.c)
 *     sub_18052C1D0 @ 0x18052C1D0 (sub_18052C1D0.c)
 * Callees:
 *     sub_18001DB0C @ 0x18001DB0C (sub_18001DB0C.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     SHChangeNotifyRegisterThread @ 0x1800965A0 (SHChangeNotifyRegisterThread.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18027928C @ 0x18027928C (sub_18027928C.c)
 *     sub_180287BFC @ 0x180287BFC (sub_180287BFC.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderW(LPBROWSEINFOW lpbi)
{
  HRESULT v2; // r14d
  BFFCALLBACK lpfn; // rax
  LPCWSTR lpszTitle; // rcx
  LPARAM lParam; // rax
  HCURSOR CursorW; // rax
  HCURSOR v7; // rsi
  LPITEMIDLIST v8; // rbx
  ITEMIDLIST *v10; // [rsp+30h] [rbp-79h] BYREF
  LPITEMIDLIST v11; // [rsp+38h] [rbp-71h] BYREF
  LPARAM v12[5]; // [rsp+40h] [rbp-69h] BYREF
  int v13; // [rsp+68h] [rbp-41h]
  BFFCALLBACK v14; // [rsp+70h] [rbp-39h]
  LPARAM v15; // [rsp+78h] [rbp-31h]
  __int128 v16; // [rsp+80h] [rbp-29h]
  __int128 v17; // [rsp+90h] [rbp-19h]
  __int128 v18; // [rsp+A0h] [rbp-9h]
  int v19; // [rsp+B0h] [rbp+7h]
  int v20; // [rsp+B4h] [rbp+Bh]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v21; // [rsp+C0h] [rbp+17h] BYREF

  v2 = sub_18004C280();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  lpfn = lpbi->lpfn;
  v12[0] = (LPARAM)lpbi->hwndOwner;
  v12[1] = (LPARAM)lpbi->pidlRoot;
  v12[2] = (LPARAM)lpbi->pszDisplayName;
  v12[3] = (LPARAM)&lpbi->iImage;
  lpszTitle = lpbi->lpszTitle;
  v14 = lpfn;
  lParam = lpbi->lParam;
  v12[4] = (LPARAM)lpszTitle;
  LODWORD(lpszTitle) = lpbi->ulFlags;
  v15 = lParam;
  v13 = (int)lpszTitle;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  SHGetSetSettings(&v21, 1u, 0);
  v8 = 0LL;
  v20 = 1;
  v19 = *(_BYTE *)&v21 & 1;
  if ( (v13 & 0x40) != 0 )
  {
    v8 = sub_180287BFC((HWND *)v12);
  }
  else
  {
    if ( !sub_1800F5B38(hInstance, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)sub_180288DC0, (LPARAM)v12) )
      goto LABEL_12;
    v8 = (LPITEMIDLIST)*((_QWORD *)&v18 + 1);
  }
  if ( v8 )
  {
    if ( (lpbi->ulFlags & 0x400) == 0 && (int)sub_18001DB0C(v8, &v10, 0) >= 0 )
    {
      CoTaskMemFree(v8);
      v8 = v10;
    }
    if ( v8 && (int)sub_18027928C(0, v8, &v11) >= 0 )
    {
      CoTaskMemFree(v8);
      v8 = v11;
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
