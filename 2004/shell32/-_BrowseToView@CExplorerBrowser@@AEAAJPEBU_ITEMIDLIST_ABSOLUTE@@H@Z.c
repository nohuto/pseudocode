/*
 * XREFs of ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800F0CB8
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800EFB78 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x18027B2D4 (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     SHILAliasTranslate @ 0x18006B370 (SHILAliasTranslate.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6990 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800EFCB4 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800F0674 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800F095C (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800F0BCC (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x1800F0C2C (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800F10B4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800F75A8 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18011FA70 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x1801DB8BC (--$out_param@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree.c)
 *     ??1?$out_param_t@V?$unique_ptr@UAssociationElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801DBF48 (--1-$out_param_t@V-$unique_ptr@UAssociationElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??1?$unique_ptr@UAssociationElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801DBFD0 (--1-$unique_ptr@UAssociationElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ReportNavigationRestriction @ 0x18027C470 (ReportNavigationRestriction.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CExplorerBrowser::_BrowseToView(CExplorerBrowser *this, ITEMIDLIST *Src, int a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  bool v9; // bl
  int ShouldNavigateToFolder; // eax
  int v11; // eax
  void *v12; // rcx
  struct TelemetryCorrelationVectorServiceProvider *v13; // rdi
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  void *v17; // rdx
  __int64 v18; // rcx
  void *v19; // rbx
  __int64 (__fastcall *v20)(void *, _QWORD, const GUID *, GUID *, void **); // rsi
  int v21; // esi
  struct _DPA *v22; // rcx
  int v23; // eax
  PVOID v24; // rax
  volatile int *v25; // rdx
  int i; // edi
  struct _DPA *v27; // rcx
  int v28; // eax
  PVOID Ptr; // rax
  int v31; // [rsp+20h] [rbp-60h]
  bool v32; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v33[24]; // [rsp+38h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  int v35; // [rsp+58h] [rbp-28h]
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v37; // [rsp+68h] [rbp-18h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v38; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v37 = 0LL;
  if ( *((_DWORD *)this + 110) )
  {
    v6 = -2147024726;
LABEL_43:
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 15),
           (const GUID *const)&SID_NavigationErrorSink,
           &GUID_ea00a428_c4f6_4215_82c1_48e5f175d0d8,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v6);
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( *((_QWORD *)this + 58) )
    {
      for ( i = 0; ; ++i )
      {
        v27 = (struct _DPA *)*((_QWORD *)this + 58);
        v28 = v27 ? *(_DWORD *)v27 : 0;
        if ( i >= v28 )
          break;
        Ptr = g_pfn_DPA_GetPtr(v27, i);
        if ( Ptr )
          (*(void (__fastcall **)(PVOID, ITEMIDLIST *))(*(_QWORD *)Ptr + 48LL))(Ptr, Src);
      }
    }
    goto LABEL_56;
  }
  if ( IsPPIEdition() )
  {
    v7 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
           v33,
           &v37);
    v9 = (int)SHILAliasTranslate(Src, v8, 31, (LPITEMIDLIST *)(v7 + 8)) >= 0;
    wil::details::out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v33);
    if ( v9 )
      Src = (ITEMIDLIST *)v37;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList(Src, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    ppvOut = 0LL;
    ShouldNavigateToFolder = NamespaceRestrictionHelper::ShouldNavigateToFolder(
                               (NamespaceRestrictionHelper *)&ppvOut,
                               (struct IShellItem *)ppv,
                               &v32);
    v6 = ShouldNavigateToFolder;
    if ( ShouldNavigateToFolder >= 0 )
    {
      if ( !v32 )
      {
        v11 = ReportNavigationRestriction((struct IShellItem *)ppv, *((HWND *)this + 34));
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9DA,
            (unsigned int)"shell\\shell32\\explorerbrowser.cpp",
            (const char *)(unsigned int)v11,
            v31);
        v6 = -2147024891;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9D6,
        (unsigned int)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)ShouldNavigateToFolder,
        v31);
    }
    v12 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v6 >= 0 )
    {
      TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v38);
      v35 = 0;
      v13 = v38;
      if ( v38 )
      {
        v14 = IUnknown_ProfferService(
                ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
                &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
                (char *)v38 + 40);
        v15 = v35;
        if ( v14 < 0 )
          v15 = 0;
        v35 = v15;
      }
      if ( (int)CExplorerBrowser::_EnsureTrackEvents(this) >= 0 )
      {
        v16 = *((_QWORD *)this + 151);
        v17 = ppv;
        *(_DWORD *)(v16 + 116) = 0;
        v18 = *(_QWORD *)(v16 + 96);
        if ( v18 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 24LL))(v18, v17);
      }
      *((_DWORD *)this + 110) = 1;
      ppvOut = 0LL;
      v19 = ppv;
      v20 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      v6 = v20(v19, *((_QWORD *)this + 49), &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &ppvOut);
      if ( v6 >= 0 )
      {
        if ( *((_QWORD *)this + 58) )
        {
          v21 = 0;
          do
          {
            v22 = (struct _DPA *)*((_QWORD *)this + 58);
            if ( v22 )
              v23 = *(_DWORD *)v22;
            else
              v23 = 0;
            if ( v21 >= v23 )
              break;
            v24 = g_pfn_DPA_GetPtr(v22, v21);
            if ( v24 )
              v6 = (*(__int64 (__fastcall **)(PVOID, ITEMIDLIST *))(*(_QWORD *)v24 + 24LL))(v24, Src);
            ++v21;
          }
          while ( v6 >= 0 );
        }
        if ( v6 >= 0 )
        {
          v6 = CExplorerBrowser::_TryBrowseToSameView(this, (const struct _ITEMIDLIST_ABSOLUTE *)Src, a3);
          if ( v6 < 0 )
          {
            CExplorerBrowser::_CancelCurrentView(this);
            v6 = CExplorerBrowser::_SwitchView(
                   this,
                   (IUnknown *)ppvOut,
                   (const struct _ITEMIDLIST_ABSOLUTE *)Src,
                   a3,
                   v13);
          }
          *(_QWORD *)((char *)this + 436) = 0LL;
          if ( v6 >= 0 )
            CExplorerBrowser::_NavigateNotifySuccess(this);
        }
      }
      *((_DWORD *)this + 110) = 0;
      if ( v35 )
        IUnknown_ProfferService(
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      if ( v13 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
          (__int64)v13,
          v25);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  if ( v6 < 0 )
    goto LABEL_43;
LABEL_56:
  wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v37);
  return (unsigned int)v6;
}
