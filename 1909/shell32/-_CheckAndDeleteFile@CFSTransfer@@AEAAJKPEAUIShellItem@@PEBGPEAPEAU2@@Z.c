/*
 * XREFs of ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180421FB0
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804208B0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000FD08 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800699B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetPathFromIDListAlloc @ 0x18009DC60 (SHGetPathFromIDListAlloc.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180206F54 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     SHGetCompressedFileSizeW @ 0x180208F6C (SHGetCompressedFileSizeW.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180236D8C (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x18041D42C (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180421D20 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x180421E60 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1804225E8 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180424A8C (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x180424E1C (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_CheckAndDeleteFile(
        CFSTransfer *this,
        unsigned int a2,
        struct IShellItem *a3,
        char *a4,
        struct IShellItem **a5)
{
  unsigned __int64 v5; // r14
  unsigned int v8; // ebx
  __int64 v10; // rcx
  int inited; // edi
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // al
  char v17; // cl
  int v18; // eax
  const char *v19; // r9
  void *v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // r8
  LPWSTR ExtensionW; // rax
  __int64 v25; // rcx
  int v26; // eax
  LPCWSTR v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // eax
  int v32; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+30h] [rbp-D0h]
  void *v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v38; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v40[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v41; // [rsp+88h] [rbp-78h]
  int v42; // [rsp+94h] [rbp-6Ch]
  LPCWSTR pszPath[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v44[592]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v5 = 0LL;
  v36 = 0LL;
  v8 = a2;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_43;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v10, &Shell32_CopyEngine_WillRecycleToBin_Start, v12);
  inited = (*(__int64 (__fastcall **)(_QWORD, char *, GUID *, __int64 *))(**((_QWORD **)this + 101) + 160LL))(
             *((_QWORD *)this + 101),
             a4,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v36);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v36 + 128LL))(v36, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v14, &Shell32_CopyEngine_WillRecycleToBin_Stop, v15);
  if ( inited < 0 )
    goto LABEL_43;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v14, 0);
  if ( (*((_BYTE *)this + 192) & 0x10) == 0
    || (v16 = IShellItem_ArePlaceholderFlagsSet(a3, PS_CLOUDFILE_PLACEHOLDER), v17 = 1, !v16) )
  {
    v17 = 0;
  }
  v18 = *((_DWORD *)this + 48);
  if ( (v18 & 0x10) != 0 && ((v18 & 0x400) == 0 || v17) )
  {
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v36 + 176LL))(v36, &v39);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v36 + 152LL))(v36, &pv);
      if ( inited >= 0 )
      {
        v38 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v38,
          0LL);
        SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pv, (LPWSTR *)&v38, 0);
        CoTaskMemFree(pv);
        memset_0(v40, 0, 0x228uLL);
        pszPath[0] = 0LL;
        pszPath[1] = 0LL;
        memset_0(v44, 0, sizeof(v44));
        v20 = v38;
        v21 = -1LL;
        v22 = -1LL;
        do
          ++v22;
        while ( *((_WORD *)v38 + v22) );
        v40[0] = v22;
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v35,
          a4,
          0xFFFFFFFFFFFFFFFFuLL,
          v19);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)pszPath,
          v35);
        if ( pszPath[0] )
        {
          CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16));
          ExtensionW = PathFindExtensionW(pszPath[0]);
          v25 = -1LL;
          do
            ++v25;
          while ( pszPath[0][v25] );
          do
            ++v21;
          while ( ExtensionW[v21] );
          v40[1] = v21 + 10 + v40[0] - v25;
          v26 = CFSTransfer::_CheckFolderSizeAndDeleteability(this, (struct FOLDERDELETEINFO *)v40, v39);
          inited = v26;
          if ( v26 >= 0 )
          {
            v5 = v41;
            v33 = v42;
            v32 = v42;
            CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v41);
LABEL_30:
            if ( pszPath[1] )
              LocalFree((HLOCAL)pszPath[1]);
            v27 = pszPath[0];
            if ( pszPath[0] )
              LocalFree((HLOCAL)pszPath[0]);
            if ( v20 )
              CoTaskMemFree(v20);
            v8 = a2;
            goto LABEL_37;
          }
          if ( v26 != -2147024690 && v26 != -2147024785 )
          {
            if ( v26 == -2144927744 )
              inited = -2144927743;
            goto LABEL_30;
          }
        }
        inited = -2144927688;
        goto LABEL_30;
      }
    }
LABEL_43:
    v30 = CFSTransfer::_HandleRecycleErrors(this, inited, v8, v13, a3);
    if ( v30 != 2555907 )
      inited = v30;
    goto LABEL_45;
  }
  if ( (v18 & 0x800) == 0
    || (v38 = 0LL, LODWORD(v38) = SHGetCompressedFileSizeW((unsigned __int16 *)a4, (_DWORD *)&v38 + 1),
                   (_DWORD)v38 == -1)
    && GetLastError()
    || (v5 = (unsigned __int64)v38) == 0 )
  {
    v5 = *((_QWORD *)this + 25);
  }
  inited = CanDeletePath((LPCWSTR)a4);
  if ( inited == -2147024891 )
  {
    inited = -2144927711;
    goto LABEL_43;
  }
  if ( inited == -2147024893 )
    inited = -2144927709;
LABEL_37:
  if ( inited < 0 )
    goto LABEL_43;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0((__int64)v27, &Shell32_CopyEngine_RecycleItem_Start, v23);
  inited = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned __int64, struct IShellItem **, int, int))(*(_QWORD *)v36 + 88LL))(
             v36,
             a4,
             *((unsigned int *)this + 48),
             v5,
             a5,
             v32,
             v33);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v28, &Shell32_CopyEngine_RecycleItem_Stop, v29);
  if ( inited < 0 )
    goto LABEL_43;
LABEL_45:
  SafeRelease<IUpdatableItemSet>(&v36);
  return (unsigned int)inited;
}
