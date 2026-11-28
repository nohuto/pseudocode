/*
 * XREFs of ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180445AF0
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180445414 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180445AF0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007BB98 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18022A90C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x1802B85B8 (-GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x180440520 (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180445170 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180445AF0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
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
  const char *v14; // r9
  WCHAR *v15; // rdx
  __int64 v16; // rcx
  void *v17; // rdx
  char *v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  int v22; // ecx
  bool v23; // zf
  int v24; // eax
  int v25; // [rsp+40h] [rbp-68h]
  int v26; // [rsp+44h] [rbp-64h]
  void *v27; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v28; // [rsp+50h] [rbp-58h]
  HANDLE FirstFile; // [rsp+58h] [rbp-50h]
  CFSTransfer *v30; // [rsp+60h] [rbp-48h]
  CFSTransfer *v31; // [rsp+68h] [rbp-40h]

  v4 = *((_QWORD *)a2 + 1);
  updated = 0;
  v30 = this;
  v28 = a3;
  v26 = 0;
  v31 = (CFSTransfer *)((char *)this + 16);
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v4);
  v7 = result;
  if ( (int)result >= 0 )
  {
    v8 = (LPCWSTR *)((char *)a2 + 552);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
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
      v25 = 0;
      v12 = (_WORD *)((char *)a2 + 604);
      while ( *v12 == 46 && (!v12[1] || v12[1] == 46 && !v12[2]) )
      {
LABEL_35:
        if ( updated != -2144927689 )
        {
          v23 = !FindNextFileW(v11, (LPWIN32_FIND_DATAW)((char *)a2 + 560));
          v12 = (_WORD *)((char *)a2 + 604);
          if ( !v23 )
            continue;
        }
        FindClose(v11);
        updated = v26;
        goto LABEL_39;
      }
      v13 = 1;
      v26 = 1;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)a2 + 69,
        0LL);
      updated = 0;
      if ( PathAllocCombine((PCWSTR)*v9, (PCWSTR)a2 + 302, 1u, (PWSTR *)a2 + 69) >= 0
        || *((_WORD *)a2 + 562)
        && (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)a2 + 69,
              0LL),
            updated = 0,
            PathAllocCombine((PCWSTR)*v9, (PCWSTR)a2 + 562, 1u, (PWSTR *)a2 + 69) >= 0) )
      {
        v15 = (WCHAR *)*v8;
        v16 = -1LL;
        do
          ++v16;
        while ( v15[v16] );
        if ( (unsigned __int64)(*((int *)a2 + 1) + 1LL + v16) > 0x7FE8 )
          goto LABEL_16;
        if ( (*v10 & 0x10) == 0 )
        {
          updated = CanDeletePath(*v8);
          *((_QWORD *)a2 + 1) += GetFileSizeOnDisk(
                                   (const struct _WIN32_FIND_DATAW *)((char *)a2 + 560),
                                   (unsigned __int16 *)*v8);
          v21 = v28;
          ++*((_DWORD *)a2 + 4);
          if ( *((_QWORD *)a2 + 1) > v21 )
            updated = -2144927689;
          goto LABEL_26;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v27,
          (char *)v15,
          0xFFFFFFFFFFFFFFFFuLL,
          v14);
        v17 = v27;
        v27 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)a2 + 68,
          v17);
        v18 = *v9;
        if ( *v9 )
        {
          ++*((_DWORD *)a2 + 5);
          if ( (*(_DWORD *)v10 & 0x400) == 0 )
          {
            v19 = CFSTransfer::_CheckFolderSizeAndDeleteability(v30, a2, v28);
            v18 = (char *)*((_QWORD *)a2 + 68);
            updated = v19;
          }
          v20 = -1LL;
          v13 = 0;
          do
            ++v20;
          while ( *(_WORD *)&v18[2 * v20] );
          PathCchRemoveFileSpec((PWSTR)v18, v20 + 1);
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
      v22 = ++v25;
      if ( updated >= 0 && v22 == 500 )
      {
        v25 = 0;
        updated = CFSTransfer::UpdateProgress(v31, *((_QWORD *)a2 + 1));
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
      v24 = CanDeletePath((LPCWSTR)*v9);
      v7 = v24;
      if ( v24 < 0 )
      {
        if ( v24 == -2147024751 && updated )
          return 0;
        else
          StringCchCopyW((char *)a2 + 24, 260LL, *v9);
      }
    }
    return (unsigned int)v7;
  }
  return result;
}
