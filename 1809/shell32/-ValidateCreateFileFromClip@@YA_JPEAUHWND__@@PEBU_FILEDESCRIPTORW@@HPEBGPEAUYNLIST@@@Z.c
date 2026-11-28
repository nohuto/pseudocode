/*
 * XREFs of ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18047BC60
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047A7A8 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180044958 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     AddToDirList @ 0x180197780 (AddToDirList.c)
 *     IsInDirList @ 0x180197894 (IsInDirList.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804230B8 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18047C118 (-_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x18047C31C (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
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
  PWSTR v11; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v13; // r8
  __int64 v14; // rdi
  HRESULT v15; // eax
  const unsigned __int16 *v16; // rdx
  int v17; // r8d
  __int128 v18; // xmm0
  __int64 v19; // rcx
  void *v20; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v22[5]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+44h] [rbp-BCh]
  int v24; // [rsp+5Ch] [rbp-A4h]
  void *v25; // [rsp+60h] [rbp-A0h]
  void *v26; // [rsp+68h] [rbp-98h]
  HWND v27; // [rsp+88h] [rbp-78h]
  int v28; // [rsp+A0h] [rbp-60h] BYREF
  PWSTR pszPath; // [rsp+A8h] [rbp-58h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-50h] BYREF
  struct _WIN32_FIND_DATAW v31; // [rsp+300h] [rbp+200h] BYREF
  WCHAR Buffer[264]; // [rsp+550h] [rbp+450h] BYREF

  v28 = a3;
  FirstFileW = FindFirstFileW(a4, &FindFileData);
  v9 = -1LL;
  if ( FirstFileW == (HANDLE)-1LL )
    return 6LL;
  FindClose(FirstFileW);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    (char *)a4,
    0xFFFFFFFFFFFFFFFFuLL);
  v11 = pszPath;
  if ( pszPath )
  {
    do
      ++v9;
    while ( pszPath[v9] );
    PathCchRemoveFileSpec(pszPath, v9 + 1);
    FileNameW = PathFindFileNameW(a4);
    if ( (unsigned int)ResolveShortNameCollisions(v11, FileNameW, &FindFileData) )
    {
      CoTaskMemFree(v11);
      return 6LL;
    }
  }
  if ( _FileDescToWin32FileData(a2, &v31) < 0 )
  {
    if ( v11 )
      CoTaskMemFree(v11);
    return 7LL;
  }
  ppv = 0LL;
  v20 = 0LL;
  if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
    Buffer[0] = 0;
  if ( PathCchAppend(Buffer, 0x104uLL, a2->cFileName) >= 0
    && (int)SHSimpleIDListFromFindDataAndFlags(Buffer, &v31, v13, &pszPath) >= 0 )
  {
    SHCreateItemFromIDList((LPCITEMIDLIST)pszPath, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    CoTaskMemFree(pszPath);
  }
  v14 = 7LL;
  v15 = SHCreateItemFromParsingName(a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v20);
  if ( v15 < 0 )
  {
    v19 = 7LL;
    if ( v15 == -2147024894 )
      v19 = 6LL;
    v14 = v19;
    goto LABEL_46;
  }
  LOBYTE(v17) = 16;
  LOBYTE(v16) = (v31.dwFileAttributes & 0x10) == 0;
  if ( ((unsigned __int8)v16 & ((FindFileData.dwFileAttributes & 0x10) != 0)) != 0 )
  {
    _ReportCopyError(a1, v16, v17);
    goto LABEL_46;
  }
  if ( (v31.dwFileAttributes & 0x10) != 0 && (FindFileData.dwFileAttributes & 0x10) == 0 )
  {
    _ReportCopyError(a1, v16, v17);
    AddToDirList((__int64)a5 + 24, a4);
    goto LABEL_46;
  }
  if ( (unsigned int)IsInDirList((__int64)a5, a4) )
  {
LABEL_42:
    v14 = 6LL;
    goto LABEL_46;
  }
  if ( (unsigned int)IsInDirList((__int64)a5 + 24, a4) )
    goto LABEL_46;
  v14 = 2LL;
  memset_0(v22, 0, 0x68uLL);
  v22[4] = 0;
  v24 = v28;
  v25 = ppv;
  v26 = v20;
  v22[0] = 104;
  v22[2] = 8;
  v22[3] = 2;
  v27 = a1;
  if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
  {
    v18 = STCONFIRM_REPLACE_STORAGE;
LABEL_29:
    v23 = v18;
    goto LABEL_30;
  }
  v23 = STCONFIRM_REPLACE_STREAM;
  if ( (FindFileData.dwFileAttributes & 4) != 0 )
  {
    v18 = STCONFIRM_REPLACE_SYSTEM_STREAM;
    goto LABEL_29;
  }
  if ( (FindFileData.dwFileAttributes & 1) != 0 )
  {
    v18 = STCONFIRM_REPLACE_READONLY_STREAM;
    goto LABEL_29;
  }
LABEL_30:
  if ( (int)STORAGE_SHConfirmOperation(v22, &pszPath, &v28) >= 0 )
  {
    if ( !(_DWORD)pszPath )
      goto LABEL_35;
    if ( (_DWORD)pszPath == 1 )
    {
      if ( v28 )
        *((_DWORD *)a5 + 10) = 1;
      else
        AddToDirList((__int64)a5 + 24, a4);
      v14 = 7LL;
      goto LABEL_46;
    }
    if ( (int)pszPath > 1 && (int)pszPath <= 3 )
    {
LABEL_35:
      if ( v28 )
        *((_DWORD *)a5 + 4) = 1;
      else
        AddToDirList((__int64)a5, a4);
      goto LABEL_42;
    }
  }
LABEL_46:
  SafeRelease<IUpdatableItemSet>((__int64 *)&v20);
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  if ( v11 )
    CoTaskMemFree(v11);
  return v14;
}
