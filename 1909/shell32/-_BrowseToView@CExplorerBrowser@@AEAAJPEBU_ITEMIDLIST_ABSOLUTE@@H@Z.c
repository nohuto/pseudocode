/*
 * XREFs of ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800DADA0
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800D9E70 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180254284 (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800D9FAC (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800DA7DC (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800DAA54 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800DACB4 (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x1800DAD14 (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800DBD74 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800DC8DC (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ReportNavigationRestriction @ 0x1802553F0 (ReportNavigationRestriction.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseToView(CExplorerBrowser *this, const ITEMIDLIST *Src, int a3)
{
  HRESULT v6; // edi
  int ShouldNavigateToFolder; // eax
  void *v8; // rcx
  struct TelemetryCorrelationVectorServiceProvider *v9; // rbx
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rax
  void *v13; // rdx
  __int64 v14; // rcx
  void *v15; // rdi
  int v16; // r14d
  struct _DPA *v17; // rcx
  int v18; // eax
  volatile int *v19; // rdx
  PVOID v21; // rax
  IUnknown *v22; // rcx
  int i; // ebx
  struct _DPA *v24; // rcx
  int v25; // eax
  int v26; // eax
  PVOID Ptr; // rax
  int v28; // [rsp+20h] [rbp-40h]
  bool v29; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  int v31; // [rsp+40h] [rbp-20h]
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v33; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( *((_DWORD *)this + 110) )
  {
    v6 = -2147024726;
LABEL_37:
    v22 = (IUnknown *)*((_QWORD *)this + 15);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v22,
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
        v24 = (struct _DPA *)*((_QWORD *)this + 58);
        v25 = v24 ? *(_DWORD *)v24 : 0;
        if ( i >= v25 )
          break;
        Ptr = g_pfn_DPA_GetPtr(v24, i);
        if ( Ptr )
          (*(void (__fastcall **)(PVOID, const ITEMIDLIST *))(*(_QWORD *)Ptr + 48LL))(Ptr, Src);
      }
    }
    return (unsigned int)v6;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList(Src, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    ppvOut = 0LL;
    ShouldNavigateToFolder = NamespaceRestrictionHelper::ShouldNavigateToFolder(
                               (NamespaceRestrictionHelper *)&ppvOut,
                               (struct IShellItem *)ppv,
                               &v29);
    v6 = ShouldNavigateToFolder;
    if ( ShouldNavigateToFolder < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9C7,
        (unsigned int)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)ShouldNavigateToFolder,
        v28);
    }
    else if ( !v29 )
    {
      v26 = ReportNavigationRestriction((struct IShellItem *)ppv, *((HWND *)this + 34));
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9CB,
          (unsigned int)"shell\\shell32\\explorerbrowser.cpp",
          (const char *)(unsigned int)v26,
          v28);
      v6 = -2147024891;
    }
    v8 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v6 >= 0 )
    {
      TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v33, *((_QWORD *)this + 15));
      v9 = v33;
      v31 = 0;
      if ( v33 )
      {
        v10 = IUnknown_ProfferService(
                ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
                &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
                (char *)v33 + 40);
        v11 = v31;
        if ( v10 < 0 )
          v11 = 0;
        v31 = v11;
      }
      if ( (int)CExplorerBrowser::_EnsureTrackEvents(this) >= 0 )
      {
        v12 = *((_QWORD *)this + 151);
        v13 = ppv;
        v14 = *(_QWORD *)(v12 + 96);
        *(_DWORD *)(v12 + 116) = 0;
        if ( v14 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v14 + 24LL))(v14, v13);
      }
      v15 = ppv;
      *((_DWORD *)this + 110) = 1;
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)v15 + 24LL))(
             v15,
             *((_QWORD *)this + 49),
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &ppvOut);
      if ( v6 >= 0 )
      {
        if ( *((_QWORD *)this + 58) )
        {
          v16 = 0;
          do
          {
            v17 = (struct _DPA *)*((_QWORD *)this + 58);
            if ( v17 )
              v18 = *(_DWORD *)v17;
            else
              v18 = 0;
            if ( v16 >= v18 )
              break;
            v21 = g_pfn_DPA_GetPtr(v17, v16);
            if ( v21 )
              v6 = (*(__int64 (__fastcall **)(PVOID, const ITEMIDLIST *))(*(_QWORD *)v21 + 24LL))(v21, Src);
            ++v16;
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
                   (struct IShellFolder *)ppvOut,
                   (const struct _ITEMIDLIST_ABSOLUTE *)Src,
                   a3,
                   v9);
          }
          *(_QWORD *)((char *)this + 436) = 0LL;
          if ( v6 >= 0 )
            CExplorerBrowser::_NavigateNotifySuccess(this);
        }
      }
      *((_DWORD *)this + 110) = 0;
      if ( v31 )
        IUnknown_ProfferService(
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
          (__int64)v9,
          v19);
    }
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  if ( v6 < 0 )
    goto LABEL_37;
  return (unsigned int)v6;
}
