/*
 * XREFs of ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180424558
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180423F20 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180424558 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18002F09C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800FC4E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x180282030 (-GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x18041F53C (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180423CB0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180424558 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckFolderSizeAndDeleteability(
        CFSTransfer *this,
        struct FOLDERDELETEINFO *a2,
        unsigned __int64 a3)
{
  __int64 v4; // rdx
  int updated; // esi
  __int64 result; // rax
  int v7; // edi
  LPCWSTR *v8; // r15
  char **v9; // r14
  _BYTE *v10; // r13
  void *v11; // r12
  _WORD *v12; // rax
  int v13; // r12d
  WCHAR *v14; // rdx
  __int64 v15; // rcx
  void *v16; // rdx
  char *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // ecx
  bool v21; // zf
  int v22; // eax
  void *v23; // [rsp+40h] [rbp-68h] BYREF
  HANDLE FirstFile; // [rsp+48h] [rbp-60h]
  CFSTransfer *v25; // [rsp+50h] [rbp-58h]
  int v27; // [rsp+B8h] [rbp+10h]
  int v29; // [rsp+C8h] [rbp+20h]

  v4 = *((_QWORD *)a2 + 1);
  updated = 0;
  v29 = 0;
  v25 = (CFSTransfer *)((char *)this + 16);
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v4);
  v7 = result;
  if ( (int)result >= 0 )
  {
    v8 = (LPCWSTR *)((char *)a2 + 552);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)a2 + 69,
      0LL);
    v9 = (char **)((char *)a2 + 544);
    if ( PathAllocCombine(*((PCWSTR *)a2 + 68), L"*.*", 1u, (PWSTR *)a2 + 69) < 0 )
    {
      StringCchCopyW((char *)a2 + 24, 260LL, *v9);
      v7 = -2147024690;
      goto LABEL_39;
    }
    v10 = (char *)a2 + 560;
    FirstFile = FindFirstFileExW(*v8, FindExInfoStandard, (char *)a2 + 560, FindExSearchNameMatch, 0LL, 2u);
    v11 = FirstFile;
    if ( FirstFile != (HANDLE)-1LL )
    {
      v27 = 0;
      v12 = (_WORD *)((char *)a2 + 604);
      while ( *v12 == 46 && (!v12[1] || v12[1] == 46 && !v12[2]) )
      {
LABEL_35:
        if ( updated != -2144927689 )
        {
          v21 = !FindNextFileW(v11, (LPWIN32_FIND_DATAW)((char *)a2 + 560));
          v12 = (_WORD *)((char *)a2 + 604);
          if ( !v21 )
            continue;
        }
        FindClose(v11);
        updated = v29;
        goto LABEL_39;
      }
      v13 = 1;
      v29 = 1;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)a2 + 69,
        0LL);
      updated = 0;
      if ( PathAllocCombine((PCWSTR)*v9, (PCWSTR)a2 + 302, 1u, (PWSTR *)a2 + 69) >= 0
        || *((_WORD *)a2 + 562)
        && (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)a2 + 69,
              0LL),
            updated = 0,
            PathAllocCombine((PCWSTR)*v9, (PCWSTR)a2 + 562, 1u, (PWSTR *)a2 + 69) >= 0) )
      {
        v14 = (WCHAR *)*v8;
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        if ( (unsigned __int64)(*((int *)a2 + 1) + 1LL + v15) > 0x7FE8 )
          goto LABEL_16;
        if ( (*v10 & 0x10) == 0 )
        {
          updated = CanDeletePath(*v8);
          *((_QWORD *)a2 + 1) += GetFileSizeOnDisk(
                                   (const struct _WIN32_FIND_DATAW *)((char *)a2 + 560),
                                   (unsigned __int16 *)*v8);
          ++*((_DWORD *)a2 + 4);
          if ( *((_QWORD *)a2 + 1) > a3 )
            updated = -2144927689;
          goto LABEL_26;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &v23,
          (char *)v14,
          0xFFFFFFFFFFFFFFFFuLL);
        v16 = v23;
        v23 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)a2 + 68,
          v16);
        v17 = *v9;
        if ( *v9 )
        {
          ++*((_DWORD *)a2 + 5);
          if ( (*(_DWORD *)v10 & 0x400) == 0 )
          {
            v18 = CFSTransfer::_CheckFolderSizeAndDeleteability(this, a2, a3);
            v17 = *v9;
            updated = v18;
          }
          v19 = -1LL;
          v13 = 0;
          do
            ++v19;
          while ( *(_WORD *)&v17[2 * v19] );
          PathCchRemoveFileSpec((PWSTR)v17, v19 + 1);
        }
        else
        {
LABEL_16:
          updated = -2147024690;
        }
      }
      else
      {
        updated = -2147024690;
      }
LABEL_26:
      v20 = ++v27;
      if ( updated >= 0 && v20 == 500 )
      {
        v27 = 0;
        updated = CFSTransfer::UpdateProgress(v25, *((_QWORD *)a2 + 1));
      }
      if ( v7 >= 0 )
      {
        if ( v13 && updated < 0 )
          StringCchCopyW((char *)a2 + 24, 260LL, (char *)*v8);
        v7 = updated;
      }
      v11 = FirstFile;
      goto LABEL_35;
    }
LABEL_39:
    if ( v7 >= 0 )
    {
      v22 = CanDeletePath((LPCWSTR)*v9);
      v7 = v22;
      if ( v22 < 0 )
      {
        if ( v22 == -2147024751 && updated )
          return 0;
        else
          StringCchCopyW((char *)a2 + 24, 260LL, *v9);
      }
    }
    return (unsigned int)v7;
  }
  return result;
}
