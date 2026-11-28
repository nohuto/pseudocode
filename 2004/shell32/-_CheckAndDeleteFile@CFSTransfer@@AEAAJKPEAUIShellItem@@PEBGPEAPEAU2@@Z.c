/*
 * XREFs of ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180445414
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180443D70 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetPathFromIDListAlloc @ 0x18006CB30 (SHGetPathFromIDListAlloc.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007BB98 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C59BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18022A90C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     SHGetCompressedFileSizeW @ 0x18022CD2C (SHGetCompressedFileSizeW.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180326150 (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x180440520 (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180445170 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1804452B0 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180445AF0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180448130 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x1804484C0 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_CheckAndDeleteFile(
        CFSTransfer *this,
        unsigned int a2,
        struct IShellItem *a3,
        char *a4,
        struct IShellItem **a5)
{
  unsigned int v7; // ebx
  struct IShellItem **v9; // r15
  unsigned __int64 v10; // r14
  __int64 v11; // rcx
  int inited; // edi
  __int64 v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // al
  char v18; // cl
  int v19; // eax
  const char *v20; // r9
  void *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // r8
  LPWSTR ExtensionW; // r8
  __int64 v26; // rcx
  int v27; // eax
  LPCWSTR v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // eax
  int v33; // [rsp+28h] [rbp-D8h]
  int v34; // [rsp+30h] [rbp-D0h]
  void *v36; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v39; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v40[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v41; // [rsp+78h] [rbp-88h]
  int v42; // [rsp+84h] [rbp-7Ch]
  LPCWSTR pszPath[2]; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v44[592]; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int64 v45[2]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v7 = a2;
  v9 = a5;
  v10 = 0LL;
  v37 = 0LL;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_44;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      &Shell32_CopyEngine_WillRecycleToBin_Start,
      v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v45);
  inited = (*(__int64 (__fastcall **)(_QWORD, char *, GUID *, __int64 *))(**((_QWORD **)this + 101) + 160LL))(
             *((_QWORD *)this + 101),
             a4,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v37);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 128LL))(v37, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v15,
      &Shell32_CopyEngine_WillRecycleToBin_Stop,
      v16,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v45);
  if ( inited < 0 )
    goto LABEL_44;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    0);
  if ( (*((_BYTE *)this + 192) & 0x10) == 0
    || (v17 = IShellItem_ArePlaceholderFlagsSet(a3, PS_CLOUDFILE_PLACEHOLDER), v18 = 1, !v17) )
  {
    v18 = 0;
  }
  v19 = *((_DWORD *)this + 48);
  if ( (v19 & 0x10) != 0 && ((v19 & 0x400) == 0 || v18) )
  {
    inited = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v37 + 176LL))(v37, v45);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v37 + 152LL))(v37, &pv);
      if ( inited >= 0 )
      {
        v39 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v39,
          0LL);
        SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pv, (LPWSTR *)&v39, 0);
        CoTaskMemFree(pv);
        memset_0(v40, 0, 0x228uLL);
        pszPath[0] = 0LL;
        pszPath[1] = 0LL;
        memset_0(v44, 0, sizeof(v44));
        v21 = v39;
        v22 = -1LL;
        v23 = -1LL;
        do
          ++v23;
        while ( *((_WORD *)v39 + v23) );
        v40[0] = v23;
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v36,
          a4,
          0xFFFFFFFFFFFFFFFFuLL,
          v20);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)pszPath,
          v36);
        if ( pszPath[0] )
        {
          CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16));
          ExtensionW = PathFindExtensionW(pszPath[0]);
          v26 = -1LL;
          do
            ++v26;
          while ( pszPath[0][v26] );
          do
            ++v22;
          while ( ExtensionW[v22] );
          v40[1] = v22 + 10 + v40[0] - v26;
          v27 = CFSTransfer::_CheckFolderSizeAndDeleteability(this, (struct FOLDERDELETEINFO *)v40, v45[0]);
          inited = v27;
          if ( v27 >= 0 )
          {
            v10 = v41;
            v34 = v42;
            v33 = v42;
            CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v41);
            v9 = a5;
LABEL_31:
            if ( pszPath[1] )
              LocalFree((HLOCAL)pszPath[1]);
            v28 = pszPath[0];
            if ( pszPath[0] )
              LocalFree((HLOCAL)pszPath[0]);
            if ( v21 )
              CoTaskMemFree(v21);
            v7 = a2;
            goto LABEL_38;
          }
          if ( v27 != -2147024690 && v27 != -2147024785 )
          {
            v9 = a5;
            if ( v27 == -2144927744 )
              inited = -2144927743;
            goto LABEL_31;
          }
          v9 = a5;
        }
        inited = -2144927688;
        goto LABEL_31;
      }
    }
LABEL_44:
    v31 = CFSTransfer::_HandleRecycleErrors(this, inited, v7, v14, a3);
    if ( v31 != 2555907 )
      inited = v31;
    goto LABEL_46;
  }
  if ( (v19 & 0x800) == 0
    || (v39 = 0LL, LODWORD(v39) = SHGetCompressedFileSizeW((unsigned __int16 *)a4, (_DWORD *)&v39 + 1),
                   (_DWORD)v39 == -1)
    && GetLastError()
    || (v10 = (unsigned __int64)v39) == 0 )
  {
    v10 = *((_QWORD *)this + 25);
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
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v28,
      &Shell32_CopyEngine_RecycleItem_Start,
      v24,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v45);
  inited = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned __int64, struct IShellItem **, int, int))(*(_QWORD *)v37 + 88LL))(
             v37,
             a4,
             *((unsigned int *)this + 48),
             v10,
             v9,
             v33,
             v34);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v29,
      &Shell32_CopyEngine_RecycleItem_Stop,
      v30,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v45);
  if ( inited < 0 )
    goto LABEL_44;
LABEL_46:
  SafeRelease<IUpdatableItemSet>(&v37);
  return (unsigned int)inited;
}
