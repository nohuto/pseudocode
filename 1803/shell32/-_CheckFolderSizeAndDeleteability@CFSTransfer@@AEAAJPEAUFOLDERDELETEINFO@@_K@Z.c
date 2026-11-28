/*
 * XREFs of ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1803B984C
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803B9260 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1803B984C (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18009C914 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800D5CC4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x180238C24 (-GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x1803B4CDC (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1803B9020 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1803B984C (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckFolderSizeAndDeleteability(
        CFSTransfer *this,
        struct FOLDERDELETEINFO *a2,
        unsigned __int64 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  int v6; // edi
  char **v7; // rbp
  void *v8; // r8
  _WORD *v9; // rax
  int updated; // esi
  LPCWSTR *v11; // rsi
  WCHAR *v12; // rdx
  __int64 v13; // rcx
  void *v14; // rdx
  char *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // ecx
  BOOL NextFileW; // eax
  bool v20; // zf
  char *v21; // rbx
  int v22; // eax
  int v23; // [rsp+40h] [rbp-48h]
  HANDLE hFindFile; // [rsp+48h] [rbp-40h]
  void *v25; // [rsp+50h] [rbp-38h] BYREF
  CFSTransfer *v26; // [rsp+58h] [rbp-30h]
  int v28; // [rsp+98h] [rbp+10h]
  int v30; // [rsp+A8h] [rbp+20h]

  v4 = *((_QWORD *)a2 + 1);
  v23 = 0;
  v26 = (CFSTransfer *)((char *)this + 16);
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v4);
  v6 = result;
  if ( (int)result < 0 )
    return result;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)a2 + 69,
    0LL);
  v7 = (char **)((char *)a2 + 544);
  if ( PathAllocCombine(*((PCWSTR *)a2 + 68), L"*.*", 1u, (PWSTR *)a2 + 69) < 0 )
  {
    v21 = (char *)a2 + 24;
    StringCchCopyW(v21, 260LL, *v7);
    v6 = -2147024690;
    goto LABEL_41;
  }
  hFindFile = FindFirstFileExW(
                *((LPCWSTR *)a2 + 69),
                FindExInfoStandard,
                (char *)a2 + 560,
                FindExSearchNameMatch,
                0LL,
                2u);
  v8 = hFindFile;
  if ( hFindFile == (HANDLE)-1LL )
    goto LABEL_39;
  v9 = (_WORD *)((char *)a2 + 604);
  updated = 0;
  v28 = 0;
  do
  {
    if ( *v9 == 46 && (!v9[1] || v9[1] == 46 && !v9[2]) )
      goto LABEL_36;
    v11 = (LPCWSTR *)((char *)a2 + 552);
    v30 = 1;
    v23 = 1;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)a2 + 69,
      0LL);
    if ( PathAllocCombine((PCWSTR)*v7, (PCWSTR)a2 + 302, 1u, (PWSTR *)a2 + 69) < 0 )
    {
      if ( !*((_WORD *)a2 + 562) )
        goto LABEL_12;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)a2 + 69,
        0LL);
      if ( PathAllocCombine((PCWSTR)*v7, (PCWSTR)a2 + 562, 1u, (PWSTR *)a2 + 69) < 0 )
        goto LABEL_12;
      v11 = (LPCWSTR *)((char *)a2 + 552);
    }
    v12 = (WCHAR *)*v11;
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    if ( (unsigned __int64)(*((int *)a2 + 1) + 1LL + v13) <= 0x7FE8 )
    {
      if ( (*((_BYTE *)a2 + 560) & 0x10) != 0 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &v25,
          (char *)v12,
          0xFFFFFFFFFFFFFFFFuLL);
        v14 = v25;
        v25 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)a2 + 68,
          v14);
        v15 = *v7;
        if ( *v7 )
        {
          ++*((_DWORD *)a2 + 5);
          updated = 0;
          if ( (*((_DWORD *)a2 + 140) & 0x400) == 0 )
          {
            v16 = CFSTransfer::_CheckFolderSizeAndDeleteability(this, a2, a3);
            v15 = *v7;
            updated = v16;
          }
          v17 = -1LL;
          do
            ++v17;
          while ( *(_WORD *)&v15[2 * v17] );
          PathCchRemoveFileSpec((PWSTR)v15, v17 + 1);
          v30 = 0;
        }
        else
        {
          updated = -2147024690;
        }
      }
      else
      {
        updated = CanDeletePath(*v11);
        *((_QWORD *)a2 + 1) += GetFileSizeOnDisk(
                                 (const struct _WIN32_FIND_DATAW *)((char *)a2 + 560),
                                 *((unsigned __int16 **)a2 + 69));
        ++*((_DWORD *)a2 + 4);
        if ( *((_QWORD *)a2 + 1) > a3 )
          updated = -2144927689;
      }
      goto LABEL_27;
    }
LABEL_12:
    updated = -2147024690;
LABEL_27:
    v18 = ++v28;
    if ( updated >= 0 && v18 == 500 )
    {
      v28 = 0;
      updated = CFSTransfer::UpdateProgress(v26, *((_QWORD *)a2 + 1));
    }
    if ( v6 >= 0 )
    {
      if ( v30 && updated < 0 )
        StringCchCopyW((char *)a2 + 24, 260LL, *((char **)a2 + 69));
      v6 = updated;
    }
    v8 = hFindFile;
LABEL_36:
    if ( updated == -2144927689 )
      break;
    NextFileW = FindNextFileW(v8, (LPWIN32_FIND_DATAW)((char *)a2 + 560));
    v8 = hFindFile;
    v20 = !NextFileW;
    v9 = (_WORD *)((char *)a2 + 604);
  }
  while ( !v20 );
  FindClose(hFindFile);
LABEL_39:
  v21 = (char *)a2 + 24;
LABEL_41:
  if ( v6 >= 0 )
  {
    v22 = CanDeletePath((LPCWSTR)*v7);
    v6 = v22;
    if ( v22 < 0 )
    {
      if ( v22 == -2147024751 && v23 )
        return 0;
      else
        StringCchCopyW(v21, 260LL, *v7);
    }
  }
  return (unsigned int)v6;
}
