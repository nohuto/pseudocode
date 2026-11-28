/*
 * XREFs of ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803B9260
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803B7DA0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800179B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     SHGetPathFromIDListAlloc @ 0x180033610 (SHGetPathFromIDListAlloc.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18009C914 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800D5CC4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHGetCompressedFileSizeW @ 0x1801BEA00 (SHGetCompressedFileSizeW.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180293618 (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x1803B4CDC (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1803B9020 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1803B9130 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1803B984C (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1803BBBC4 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x1803BBF0C (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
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
  unsigned int v12; // r9d
  __int64 v13; // rcx
  bool v14; // cl
  int v15; // eax
  void *v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rax
  LPWSTR ExtensionW; // rax
  __int64 v20; // rcx
  int v21; // eax
  LPCWSTR v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  int v26; // [rsp+28h] [rbp-D8h]
  int v27; // [rsp+30h] [rbp-D0h]
  void *v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v32; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v34[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+94h] [rbp-6Ch]
  LPCWSTR pszPath[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v38[592]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v5 = 0LL;
  v30 = 0LL;
  v8 = a2;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_44;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v10, &Shell32_CopyEngine_WillRecycleToBin_Start);
  inited = (*(__int64 (__fastcall **)(_QWORD, char *, GUID *, __int64 *))(**((_QWORD **)this + 101) + 160LL))(
             *((_QWORD *)this + 101),
             a4,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v30);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v30 + 128LL))(v30, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v13, &Shell32_CopyEngine_WillRecycleToBin_Stop);
  if ( inited < 0 )
    goto LABEL_44;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v13, 0);
  v14 = (*((_BYTE *)this + 192) & 0x10) != 0 && IShellItem_ArePlaceholderFlagsSet(a3, PS_CLOUDFILE_PLACEHOLDER);
  v15 = *((_DWORD *)this + 48);
  if ( (v15 & 0x10) != 0 && ((v15 & 0x400) == 0 || v14) )
  {
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v30 + 176LL))(v30, &v33);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v30 + 152LL))(v30, &pv);
      if ( inited >= 0 )
      {
        v32 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &v32,
          0LL);
        SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pv, (LPWSTR *)&v32, 0);
        CoTaskMemFree(pv);
        memset_0(v34, 0, 0x228uLL);
        pszPath[0] = 0LL;
        pszPath[1] = 0LL;
        memset_0(v38, 0, sizeof(v38));
        v16 = v32;
        v17 = -1LL;
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)v32 + v18) );
        v34[0] = v18;
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &v29,
          a4,
          0xFFFFFFFFFFFFFFFFuLL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)pszPath,
          v29);
        if ( pszPath[0] )
        {
          CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16));
          ExtensionW = PathFindExtensionW(pszPath[0]);
          v20 = -1LL;
          do
            ++v20;
          while ( pszPath[0][v20] );
          do
            ++v17;
          while ( ExtensionW[v17] );
          v34[1] = v17 + 10 + v34[0] - v20;
          v21 = CFSTransfer::_CheckFolderSizeAndDeleteability(this, (struct FOLDERDELETEINFO *)v34, v33);
          inited = v21;
          if ( v21 >= 0 )
          {
            v5 = v35;
            v27 = v36;
            v26 = v36;
            CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v35);
LABEL_31:
            if ( pszPath[1] )
              LocalFree((HLOCAL)pszPath[1]);
            v22 = pszPath[0];
            if ( pszPath[0] )
              LocalFree((HLOCAL)pszPath[0]);
            if ( v16 )
              CoTaskMemFree(v16);
            v8 = a2;
            goto LABEL_38;
          }
          if ( v21 != -2147024690 && v21 != -2147024785 )
          {
            if ( v21 == -2144927744 )
              inited = -2144927743;
            goto LABEL_31;
          }
        }
        inited = -2144927688;
        goto LABEL_31;
      }
    }
LABEL_44:
    v24 = CFSTransfer::_HandleRecycleErrors(this, inited, v8, v12, a3);
    if ( v24 != 2555907 )
      inited = v24;
    goto LABEL_46;
  }
  if ( (v15 & 0x800) == 0
    || (v32 = 0LL, LODWORD(v32) = SHGetCompressedFileSizeW((unsigned __int16 *)a4, (_DWORD *)&v32 + 1),
                   (_DWORD)v32 == -1)
    && GetLastError()
    || (v5 = (unsigned __int64)v32) == 0 )
  {
    v5 = *((_QWORD *)this + 25);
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
    McTemplateU0((__int64)v22, &Shell32_CopyEngine_RecycleItem_Start);
  inited = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned __int64, struct IShellItem **, int, int))(*(_QWORD *)v30 + 88LL))(
             v30,
             a4,
             *((unsigned int *)this + 48),
             v5,
             a5,
             v26,
             v27);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McTemplateU0(v23, &Shell32_CopyEngine_RecycleItem_Stop);
  if ( inited < 0 )
    goto LABEL_44;
LABEL_46:
  SafeRelease<IUpdatableItemSet>(&v30);
  return (unsigned int)inited;
}
