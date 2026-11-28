/*
 * XREFs of sub_180322AB0 @ 0x180322AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_1801CC02C @ 0x1801CC02C (sub_1801CC02C.c)
 *     sub_1803243C8 @ 0x1803243C8 (sub_1803243C8.c)
 *     sub_18038769C @ 0x18038769C (sub_18038769C.c)
 */

_BOOL8 __fastcall sub_180322AB0(WCHAR *pszPath, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r9
  HWND v10; // rax
  UINT v11; // r9d
  const WCHAR *FileNameW; // rax
  const WCHAR *v13; // rax
  HANDLE FirstFileW; // rdi
  DWORD v15; // eax
  HWND DlgItem; // rax
  HWND v17; // rax
  char dwFileAttributes; // al
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  DWORD FileSystemFlags[4]; // [rsp+300h] [rbp+200h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileSystemNameBuffer[16]; // [rsp+560h] [rbp+460h] BYREF
  WCHAR pszPatha[264]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR RootPathName[264]; // [rsp+790h] [rbp+690h] BYREF

  WindowLongPtrW = GetWindowLongPtrW((HWND)pszPath, 16);
  if ( a2 == 2 )
  {
    sub_1801CBCA8((HWND)pszPath, 13057, 0LL);
    return 0LL;
  }
  if ( a2 == 21 || a2 == 26 )
    goto LABEL_30;
  if ( a2 != 78 )
  {
    if ( a2 != 126 )
    {
      if ( a2 == 272 )
      {
        SetWindowLongPtrW((HWND)pszPath, 16, a4);
        memset(&psfi, 0, sizeof(psfi));
        SHGetFileInfoW_0(*(LPCWSTR *)(a4 + 104), 0, &psfi, v11, 0x728u);
        sub_1801CBCA8((HWND)pszPath, 13057, (WPARAM)psfi.hIcon);
        SetDlgItemTextW((HWND)pszPath, 13059, psfi.szTypeName);
        sub_180055790(pszPatha, 260LL, *(_QWORD *)(a4 + 128));
        PathRemoveExtensionW(pszPatha);
        FileNameW = PathFindFileNameW(pszPatha);
        SetDlgItemTextW((HWND)pszPath, 102, FileNameW);
        PathRemoveFileSpecW(pszPatha);
        v13 = PathFindFileNameW(pszPatha);
        SetDlgItemTextW((HWND)pszPath, 13065, v13);
        sub_18038769C((HWND)pszPath, 13079, (FILETIME *)(a4 + 112));
        StrFormatByteSizeW(*(_QWORD *)(a4 + 120), pszPatha, 0x104u);
        SetDlgItemTextW((HWND)pszPath, 13064, pszPatha);
        if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a4 + 104), pszPatha, 0x104u, 2) )
        {
          FirstFileW = FindFirstFileW(pszPatha, &FindFileData);
          if ( FirstFileW != (HANDLE)-1LL )
          {
            sub_18038769C((HWND)pszPath, 13072, &FindFileData.ftCreationTime);
            FindClose(FirstFileW);
            sub_180055790(RootPathName, 260LL, (__int64)pszPatha);
            PathStripToRootW(RootPathName);
            PathCchAddBackslash(RootPathName, 0x104uLL);
            if ( GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0xCu) )
            {
              v15 = FileSystemFlags[0];
              if ( (FileSystemFlags[0] & 0x10) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x800) != 0 )
                  CheckDlgButton((HWND)pszPath, 13105, 1u);
                DlgItem = GetDlgItem((HWND)pszPath, 13105);
                ShowWindow(DlgItem, 5);
                v15 = FileSystemFlags[0];
              }
              if ( (v15 & 0x20000) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x4000) != 0 )
                  CheckDlgButton((HWND)pszPath, 13159, 1u);
                v17 = GetDlgItem((HWND)pszPath, 13159);
                ShowWindow(v17, 5);
              }
            }
            dwFileAttributes = FindFileData.dwFileAttributes;
            if ( (FindFileData.dwFileAttributes & 1) != 0 )
            {
              CheckDlgButton((HWND)pszPath, 13075, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 0x20) != 0 )
            {
              CheckDlgButton((HWND)pszPath, 13077, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 2) != 0 )
              CheckDlgButton((HWND)pszPath, 13076, 1u);
          }
        }
      }
      else if ( a2 == 273
             && (_WORD)a3 == 12323
             && !(unsigned int)sub_1801CC02C(
                                 pszPath,
                                 0,
                                 *(LPCITEMIDLIST *)(WindowLongPtrW + 104),
                                 v9,
                                 (__int64)"undelete") )
      {
        v10 = GetDlgItem((HWND)pszPath, 12323);
        EnableWindow(v10, 0);
      }
      return 0LL;
    }
LABEL_30:
    sub_1803243C8(pszPath, a2, a3, a4);
    return 0LL;
  }
  return (unsigned int)(*(_DWORD *)(a4 + 16) + 202) <= 2;
}
