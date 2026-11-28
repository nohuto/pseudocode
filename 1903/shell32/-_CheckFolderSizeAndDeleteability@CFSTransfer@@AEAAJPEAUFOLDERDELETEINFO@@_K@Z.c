/*
 * XREFs of ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180422C78
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180422640 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180422C78 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003233C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180207974 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x1802891D0 (-GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x18041DACC (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1804223B0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180422C78 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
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
  int v21; // ecx
  bool v22; // zf
  int v23; // eax
  void *v24; // [rsp+40h] [rbp-68h] BYREF
  HANDLE FirstFile; // [rsp+48h] [rbp-60h]
  CFSTransfer *v26; // [rsp+50h] [rbp-58h]
  int v28; // [rsp+B8h] [rbp+10h]
  int v30; // [rsp+C8h] [rbp+20h]

  v4 = *((_QWORD *)a2 + 1);
  updated = 0;
  v30 = 0;
  v26 = (CFSTransfer *)((char *)this + 16);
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
      v28 = 0;
      v12 = (_WORD *)((char *)a2 + 604);
      while ( *v12 == 46 && (!v12[1] || v12[1] == 46 && !v12[2]) )
      {
LABEL_35:
        if ( updated != -2144927689 )
        {
          v22 = !FindNextFileW(v11, (LPWIN32_FIND_DATAW)((char *)a2 + 560));
          v12 = (_WORD *)((char *)a2 + 604);
          if ( !v22 )
            continue;
        }
        FindClose(v11);
        updated = v30;
        goto LABEL_39;
      }
      v13 = 1;
      v30 = 1;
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
          ++*((_DWORD *)a2 + 4);
          if ( *((_QWORD *)a2 + 1) > a3 )
            updated = -2144927689;
          goto LABEL_26;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v24,
          (char *)v15,
          0xFFFFFFFFFFFFFFFFuLL,
          v14);
        v17 = v24;
        v24 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)a2 + 68,
          v17);
        v18 = *v9;
        if ( *v9 )
        {
          ++*((_DWORD *)a2 + 5);
          if ( (*(_DWORD *)v10 & 0x400) == 0 )
          {
            v19 = CFSTransfer::_CheckFolderSizeAndDeleteability(this, a2, a3);
            v18 = *v9;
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
      v21 = ++v28;
      if ( updated >= 0 && v21 == 500 )
      {
        v28 = 0;
        updated = CFSTransfer::UpdateProgress(v26, *((_QWORD *)a2 + 1));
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
      v23 = CanDeletePath((LPCWSTR)*v9);
      v7 = v23;
      if ( v23 < 0 )
      {
        if ( v23 == -2147024751 && updated )
          return 0;
        else
          StringCchCopyW((char *)a2 + 24, 260LL, *v9);
      }
    }
    return (unsigned int)v7;
  }
  return result;
}
