/*
 * XREFs of ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180423F20
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804228E0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180002FDC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18002F09C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetPathFromIDListAlloc @ 0x18003C580 (SHGetPathFromIDListAlloc.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800FC4E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHGetCompressedFileSizeW @ 0x180205DAC (SHGetCompressedFileSizeW.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1802EEB20 (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x18041F53C (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180423CB0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x180423DD0 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180424558 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180426A94 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x180426E24 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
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
  bool v16; // cl
  int v17; // eax
  void *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // r8
  LPWSTR ExtensionW; // rax
  __int64 v23; // rcx
  int v24; // eax
  LPCWSTR v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  int v30; // [rsp+28h] [rbp-D8h]
  int v31; // [rsp+30h] [rbp-D0h]
  void *v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v36; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v38[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v39; // [rsp+88h] [rbp-78h]
  int v40; // [rsp+94h] [rbp-6Ch]
  LPCWSTR pszPath[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v42[592]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v5 = 0LL;
  v34 = 0LL;
  v8 = a2;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_44;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v10, (__int64)&Shell32_CopyEngine_WillRecycleToBin_Start, v12);
  inited = (*(__int64 (__fastcall **)(_QWORD, char *, GUID *, __int64 *))(**((_QWORD **)this + 105) + 160LL))(
             *((_QWORD *)this + 105),
             a4,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v34);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 128LL))(v34, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v14, (__int64)&Shell32_CopyEngine_WillRecycleToBin_Stop, v15);
  if ( inited < 0 )
    goto LABEL_44;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v14, 0);
  v16 = (*((_BYTE *)this + 224) & 0x10) != 0 && IShellItem_ArePlaceholderFlagsSet(a3, PS_CLOUDFILE_PLACEHOLDER);
  v17 = *((_DWORD *)this + 56);
  if ( (v17 & 0x10) != 0 && ((v17 & 0x400) == 0 || v16) )
  {
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v34 + 176LL))(v34, &v37);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v34 + 152LL))(v34, &pv);
      if ( inited >= 0 )
      {
        v36 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &v36,
          0LL);
        SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pv, (LPWSTR *)&v36, 0);
        CoTaskMemFree(pv);
        memset_0(v38, 0, 0x228uLL);
        pszPath[0] = 0LL;
        pszPath[1] = 0LL;
        memset_0(v42, 0, sizeof(v42));
        v18 = v36;
        v19 = -1LL;
        v20 = -1LL;
        do
          ++v20;
        while ( *((_WORD *)v36 + v20) );
        v38[0] = v20;
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &v33,
          a4,
          0xFFFFFFFFFFFFFFFFuLL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)pszPath,
          v33);
        if ( pszPath[0] )
        {
          CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16));
          ExtensionW = PathFindExtensionW(pszPath[0]);
          v23 = -1LL;
          do
            ++v23;
          while ( pszPath[0][v23] );
          do
            ++v19;
          while ( ExtensionW[v19] );
          v38[1] = v19 + 10 + v38[0] - v23;
          v24 = CFSTransfer::_CheckFolderSizeAndDeleteability(this, (struct FOLDERDELETEINFO *)v38, v37);
          inited = v24;
          if ( v24 >= 0 )
          {
            v5 = v39;
            v31 = v40;
            v30 = v40;
            CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v39);
LABEL_31:
            if ( pszPath[1] )
              LocalFree((HLOCAL)pszPath[1]);
            v25 = pszPath[0];
            if ( pszPath[0] )
              LocalFree((HLOCAL)pszPath[0]);
            if ( v18 )
              CoTaskMemFree(v18);
            v8 = a2;
            goto LABEL_38;
          }
          if ( v24 != -2147024690 && v24 != -2147024785 )
          {
            if ( v24 == -2144927744 )
              inited = -2144927743;
            goto LABEL_31;
          }
        }
        inited = -2144927688;
        goto LABEL_31;
      }
    }
LABEL_44:
    v28 = CFSTransfer::_HandleRecycleErrors(this, inited, v8, v13, a3);
    if ( v28 != 2555907 )
      inited = v28;
    goto LABEL_46;
  }
  if ( (v17 & 0x800) == 0
    || (v36 = 0LL, LODWORD(v36) = SHGetCompressedFileSizeW((unsigned __int16 *)a4, (_DWORD *)&v36 + 1),
                   (_DWORD)v36 == -1)
    && GetLastError()
    || (v5 = (unsigned __int64)v36) == 0 )
  {
    v5 = *((_QWORD *)this + 29);
  }
  inited = CanDeletePath((LPCWSTR)a4);
  if ( inited == -2147024891 )
  {
    inited = -2144927711;
    goto LABEL_44;
  }
  if ( inited == -2147024893 )
    inited = -2144927709;
LABEL_38:
  if ( inited < 0 )
    goto LABEL_44;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0((__int64)v25, (__int64)&Shell32_CopyEngine_RecycleItem_Start, v21);
  inited = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned __int64, struct IShellItem **, int, int))(*(_QWORD *)v34 + 88LL))(
             v34,
             a4,
             *((unsigned int *)this + 56),
             v5,
             a5,
             v30,
             v31);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v26, (__int64)&Shell32_CopyEngine_RecycleItem_Stop, v27);
  if ( inited < 0 )
    goto LABEL_44;
LABEL_46:
  SafeRelease<IUpdatableItemSet>(&v34);
  return (unsigned int)inited;
}
