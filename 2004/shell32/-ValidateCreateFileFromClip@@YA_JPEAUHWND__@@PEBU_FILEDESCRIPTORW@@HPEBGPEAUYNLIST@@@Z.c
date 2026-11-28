/*
 * XREFs of ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804A3AB4
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A2764 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x18005A720 (SHCreateItemFromParsingName.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AF4C0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     AddToDirList @ 0x1801B8018 (AddToDirList.c)
 *     IsInDirList @ 0x1801B812C (IsInDirList.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x18044460C (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804A3FAC (-_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x1804A41B0 (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  int v17; // r8d
  const unsigned __int16 *v18; // rdx
  __int128 v19; // xmm0
  __int64 v20; // rax
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-E0h] BYREF
  void *v22; // [rsp+28h] [rbp-D8h] BYREF
  void *ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v24[5]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+6Ch] [rbp-94h]
  void *v27; // [rsp+70h] [rbp-90h]
  void *v28; // [rsp+78h] [rbp-88h]
  HWND v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+B0h] [rbp-50h] BYREF
  PWSTR pszPath; // [rsp+B8h] [rbp-48h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  struct _WIN32_FIND_DATAW v33; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Buffer[264]; // [rsp+560h] [rbp+460h] BYREF

  v30 = a3;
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
  if ( _FileDescToWin32FileData(a2, &v33) < 0 )
  {
    if ( v12 )
      CoTaskMemFree(v12);
    return 7LL;
  }
  ppv[0] = 0LL;
  v22 = 0LL;
  if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
    Buffer[0] = 0;
  if ( PathCchAppend(Buffer, 0x104uLL, a2->cFileName) >= 0
    && (int)SHSimpleIDListFromFindDataAndFlags(Buffer, &v33, v14, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  v15 = 7LL;
  v16 = SHCreateItemFromParsingName(a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v22);
  v18 = (const unsigned __int16 *)(unsigned int)v16;
  if ( v16 < 0 )
  {
    v20 = 7LL;
    if ( (_DWORD)v18 == -2147024894 )
      v20 = 6LL;
    v15 = v20;
    goto LABEL_46;
  }
  LOBYTE(v17) = 16;
  LOBYTE(v18) = (v33.dwFileAttributes & 0x10) == 0;
  if ( ((unsigned __int8)v18 & ((FindFileData.dwFileAttributes & 0x10) != 0)) != 0 )
  {
    _ReportCopyError(a1, v18, v17);
    goto LABEL_46;
  }
  if ( (v33.dwFileAttributes & 0x10) != 0 && (FindFileData.dwFileAttributes & 0x10) == 0 )
  {
    _ReportCopyError(a1, v18, v17);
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
  memset_0(v24, 0, 0x68uLL);
  v24[0] = 104;
  v24[2] = 8;
  v24[3] = 2;
  v24[4] = 0;
  v26 = v30;
  v29 = a1;
  v27 = ppv[0];
  v28 = v22;
  if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
  {
    v19 = STCONFIRM_REPLACE_STORAGE;
LABEL_29:
    v25 = v19;
    goto LABEL_30;
  }
  v25 = STCONFIRM_REPLACE_STREAM;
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
  if ( (int)STORAGE_SHConfirmOperation(v24, &pidl, &v30) >= 0 )
  {
    if ( !(_DWORD)pidl )
      goto LABEL_35;
    if ( (_DWORD)pidl == 1 )
    {
      if ( v30 )
        *((_DWORD *)a5 + 10) = 1;
      else
        AddToDirList((__int64)a5 + 24, a4);
      v15 = 7LL;
      goto LABEL_46;
    }
    if ( (int)pidl > 1 && (int)pidl <= 3 )
    {
LABEL_35:
      if ( v30 )
        *((_DWORD *)a5 + 4) = 1;
      else
        AddToDirList((__int64)a5, a4);
      goto LABEL_42;
    }
  }
LABEL_46:
  SafeRelease<IShellView>((__int64 *)&v22);
  SafeRelease<IShellView>((__int64 *)ppv);
  if ( v12 )
    CoTaskMemFree(v12);
  return v15;
}
