/*
 * XREFs of ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18047D488
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047C188 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x18003A8C0 (SHCreateItemFromParsingName.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004D4AC (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     AddToDirList @ 0x180198904 (AddToDirList.c)
 *     IsInDirList @ 0x180198A18 (IsInDirList.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804216E8 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18047D948 (-_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x18047DB4C (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
 */

__int64 __fastcall ValidateCreateFileFromClip(
        HWND a1,
        const struct _FILEDESCRIPTORW *a2,
        int a3,
        WCHAR *a4,
        struct YNLIST *a5)
{
  HANDLE FirstFileW; // rax
  __int64 v9; // rdi
  const char *v11; // r9
  PWSTR v12; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v14; // r8
  __int64 v15; // rdi
  HRESULT v16; // eax
  const unsigned __int16 *v17; // rdx
  int v18; // r8d
  __int128 v19; // xmm0
  __int64 v20; // rcx
  void *v21; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v23[5]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v24; // [rsp+44h] [rbp-BCh]
  int v25; // [rsp+5Ch] [rbp-A4h]
  void *v26; // [rsp+60h] [rbp-A0h]
  void *v27; // [rsp+68h] [rbp-98h]
  HWND v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+A0h] [rbp-60h] BYREF
  PWSTR pszPath; // [rsp+A8h] [rbp-58h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-50h] BYREF
  struct _WIN32_FIND_DATAW v32; // [rsp+300h] [rbp+200h] BYREF
  WCHAR Buffer[264]; // [rsp+550h] [rbp+450h] BYREF

  v29 = a3;
  FirstFileW = FindFirstFileW(a4, &FindFileData);
  v9 = -1LL;
  if ( FirstFileW == (HANDLE)-1LL )
    return 6LL;
  FindClose(FirstFileW);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    (char *)a4,
    0xFFFFFFFFFFFFFFFFuLL,
    v11);
  v12 = pszPath;
  if ( pszPath )
  {
    do
      ++v9;
    while ( pszPath[v9] );
    PathCchRemoveFileSpec(pszPath, v9 + 1);
    FileNameW = PathFindFileNameW(a4);
    if ( (unsigned int)ResolveShortNameCollisions(v12, FileNameW, &FindFileData) )
    {
      CoTaskMemFree(v12);
      return 6LL;
    }
  }
  if ( _FileDescToWin32FileData(a2, &v32) < 0 )
  {
    if ( v12 )
      CoTaskMemFree(v12);
    return 7LL;
  }
  ppv = 0LL;
  v21 = 0LL;
  if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
    Buffer[0] = 0;
  if ( PathCchAppend(Buffer, 0x104uLL, a2->cFileName) >= 0
    && (int)SHSimpleIDListFromFindDataAndFlags(Buffer, &v32, v14, (LPITEMIDLIST *)&pszPath) >= 0 )
  {
    SHCreateItemFromIDList((LPCITEMIDLIST)pszPath, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    CoTaskMemFree(pszPath);
  }
  v15 = 7LL;
  v16 = SHCreateItemFromParsingName(a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v21);
  if ( v16 < 0 )
  {
    v20 = 7LL;
    if ( v16 == -2147024894 )
      v20 = 6LL;
    v15 = v20;
    goto LABEL_46;
  }
  LOBYTE(v18) = 16;
  LOBYTE(v17) = (v32.dwFileAttributes & 0x10) == 0;
  if ( ((unsigned __int8)v17 & ((FindFileData.dwFileAttributes & 0x10) != 0)) != 0 )
  {
    _ReportCopyError(a1, v17, v18);
    goto LABEL_46;
  }
  if ( (v32.dwFileAttributes & 0x10) != 0 && (FindFileData.dwFileAttributes & 0x10) == 0 )
  {
    _ReportCopyError(a1, v17, v18);
    AddToDirList((__int64)a5 + 24, a4);
    goto LABEL_46;
  }
  if ( (unsigned int)IsInDirList((__int64)a5, a4) )
  {
LABEL_42:
    v15 = 6LL;
    goto LABEL_46;
  }
  if ( (unsigned int)IsInDirList((__int64)a5 + 24, a4) )
    goto LABEL_46;
  v15 = 2LL;
  memset_0(v23, 0, 0x68uLL);
  v23[4] = 0;
  v25 = v29;
  v26 = ppv;
  v27 = v21;
  v23[0] = 104;
  v23[2] = 8;
  v23[3] = 2;
  v28 = a1;
  if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
  {
    v19 = STCONFIRM_REPLACE_STORAGE;
LABEL_29:
    v24 = v19;
    goto LABEL_30;
  }
  v24 = STCONFIRM_REPLACE_STREAM;
  if ( (FindFileData.dwFileAttributes & 4) != 0 )
  {
    v19 = STCONFIRM_REPLACE_SYSTEM_STREAM;
    goto LABEL_29;
  }
  if ( (FindFileData.dwFileAttributes & 1) != 0 )
  {
    v19 = STCONFIRM_REPLACE_READONLY_STREAM;
    goto LABEL_29;
  }
LABEL_30:
  if ( (int)STORAGE_SHConfirmOperation(v23, &pszPath, &v29) >= 0 )
  {
    if ( !(_DWORD)pszPath )
      goto LABEL_35;
    if ( (_DWORD)pszPath == 1 )
    {
      if ( v29 )
        *((_DWORD *)a5 + 10) = 1;
      else
        AddToDirList((__int64)a5 + 24, a4);
      v15 = 7LL;
      goto LABEL_46;
    }
    if ( (int)pszPath > 1 && (int)pszPath <= 3 )
    {
LABEL_35:
      if ( v29 )
        *((_DWORD *)a5 + 4) = 1;
      else
        AddToDirList((__int64)a5, a4);
      goto LABEL_42;
    }
  }
LABEL_46:
  SafeRelease<IUpdatableItemSet>((__int64 *)&v21);
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  if ( v12 )
    CoTaskMemFree(v12);
  return v15;
}
