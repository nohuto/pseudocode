/*
 * XREFs of ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800B37E8
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800B34E4 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x18020546C (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800280B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x1800B3764 (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800B3A74 (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800B3CC4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800B448C (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800B5470 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800CB964 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800D70A8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ReportNavigationRestriction @ 0x1802064B0 (ReportNavigationRestriction.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseToView(CExplorerBrowser *this, const ITEMIDLIST *Src, int a3)
{
  HRESULT v6; // edi
  int ShouldNavigateToFolder; // eax
  struct TelemetryCorrelationVectorServiceProvider *v8; // rbx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rax
  void *v12; // rdx
  __int64 v13; // rcx
  void *v14; // rdi
  int v15; // r14d
  struct _DPA *v16; // rcx
  int v17; // eax
  PVOID v18; // rax
  volatile int *v19; // rdx
  IUnknown *v21; // rcx
  int i; // ebx
  struct _DPA *v23; // rcx
  int v24; // eax
  int v25; // eax
  PVOID Ptr; // rax
  bool v27; // [rsp+30h] [rbp-30h] BYREF
  int v28; // [rsp+34h] [rbp-2Ch]
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v31; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( *((_DWORD *)this + 110) )
  {
    v6 = -2147024726;
LABEL_34:
    v21 = (IUnknown *)*((_QWORD *)this + 15);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v21,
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
        v23 = (struct _DPA *)*((_QWORD *)this + 58);
        v24 = v23 ? *(_DWORD *)v23 : 0;
        if ( i >= v24 )
          break;
        Ptr = g_pfn_DPA_GetPtr(v23, i);
        if ( Ptr )
          (*(void (__fastcall **)(PVOID, const ITEMIDLIST *))(*(_QWORD *)Ptr + 48LL))(Ptr, Src);
      }
    }
    return (unsigned int)v6;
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
                               &v27);
    v6 = ShouldNavigateToFolder;
    if ( ShouldNavigateToFolder < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9B5,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)ShouldNavigateToFolder);
    }
    else if ( !v27 )
    {
      v25 = ReportNavigationRestriction(ppv, *((_QWORD *)this + 34));
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9B9,
          (__int64)"shell\\shell32\\explorerbrowser.cpp",
          (const char *)(unsigned int)v25);
      v6 = -2147024891;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    if ( v6 >= 0 )
    {
      TelemetryCorrelationVectorServiceProvider::Make(&v31, *((_QWORD *)this + 15));
      v8 = v31;
      v28 = 0;
      if ( v31 )
      {
        v9 = IUnknown_ProfferService(
               ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
               &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
               (char *)v31 + 40);
        v10 = v28;
        if ( v9 < 0 )
          v10 = 0;
        v28 = v10;
      }
      if ( (int)CExplorerBrowser::_EnsureTrackEvents(this) >= 0 )
      {
        v11 = *((_QWORD *)this + 151);
        v12 = ppv;
        v13 = *(_QWORD *)(v11 + 96);
        *(_DWORD *)(v11 + 116) = 0;
        if ( v13 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v13 + 24LL))(v13, v12);
      }
      v14 = ppv;
      *((_DWORD *)this + 110) = 1;
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)v14 + 24LL))(
             v14,
             *((_QWORD *)this + 49),
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &ppvOut);
      if ( v6 >= 0 )
      {
        if ( *((_QWORD *)this + 58) )
        {
          v15 = 0;
          do
          {
            v16 = (struct _DPA *)*((_QWORD *)this + 58);
            if ( v16 )
              v17 = *(_DWORD *)v16;
            else
              v17 = 0;
            if ( v15 >= v17 )
              break;
            v18 = g_pfn_DPA_GetPtr(v16, v15);
            if ( v18 )
              v6 = (*(__int64 (__fastcall **)(PVOID, const ITEMIDLIST *))(*(_QWORD *)v18 + 24LL))(v18, Src);
            ++v15;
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
                   v8);
          }
          *(_QWORD *)((char *)this + 436) = 0LL;
          if ( v6 >= 0 )
            CExplorerBrowser::_NavigateNotifySuccess(this);
        }
      }
      *((_DWORD *)this + 110) = 0;
      if ( v28 )
        IUnknown_ProfferService(
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
          (__int64)v8,
          v19);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  if ( v6 < 0 )
    goto LABEL_34;
  return (unsigned int)v6;
}
