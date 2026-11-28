/*
 * XREFs of ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18038B2C0
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180389B60 (-OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z @ 0x18038A110 (-OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z.c)
 *     ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x18038A140 (-OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800280B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180029630 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18005AF68 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005AFA0 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005B0A4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18006F778 (-UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18008F128 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008F144 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180096700 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_180096700.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x180099F68 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ShouldNavPaneShowLibraries @ 0x18009D950 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x18009D9B0 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18009DA00 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1800A0370 (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180179D4C (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetry.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18017A800 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18018757C (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     IsDelegateRegId @ 0x1801AD0C0 (IsDelegateRegId.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z @ 0x1802F18EC (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1802F18EC.c)
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x18035BE64 (-SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z.c)
 *     ??$GetInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1803883B4 (--$GetInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagproper.c)
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x1803884C4 (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLib.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x1803892C4 (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z.c)
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ @ 0x180389AA0 (-OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ.c)
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ @ 0x180389B00 (-OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x18038AA20 (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x18038B690 (-_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     SHGetTargetFolderItem @ 0x180471EAC (SHGetTargetFolderItem.c)
 */

__int64 __fastcall CProperTreeHost::_NavigateTo(CProperTreeHost *this, struct IShellItem *a2)
{
  CWRLObjectWithGITSite *v4; // rdi
  struct IShellItem *v5; // rbx
  bool v6; // r14
  CProperTreeHost *v7; // rcx
  int updated; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  LPITEMIDLIST v17; // rcx
  volatile int *v18; // rdx
  bool v20[4]; // [rsp+40h] [rbp-C0h] BYREF
  LONG v21; // [rsp+44h] [rbp-BCh] BYREF
  DWORD dwAttrb[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+60h] [rbp-A0h]
  struct IShellItem *v25; // [rsp+70h] [rbp-90h] BYREF
  BOOL v26; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp-78h] BYREF
  struct IShellItem *v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v31[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v29, *((IUnknown **)this + 55));
  v4 = (CWRLObjectWithGITSite *)v29;
  v5 = 0LL;
  if ( v29 )
  {
    v25 = 0LL;
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)&v29[6],
      (char **)&v25);
    v5 = v25;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v31,
    (__int64)"ProperTreeHostNavigate");
  v31[0] = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  FileExplorerTelemetry::ProperTreeHostNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::ProperTreeHostNavigate *)v31,
    (const char *)v5);
  if ( v5 )
    CoTaskMemFree(v5);
  v29 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
  v30 = 0LL;
  v6 = 0;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v30, a2, 8u) >= 0 )
  {
    updated = CProperTreeHost::UpdateShellItemAppContext(v7, a2);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4FD,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)updated);
    v24 = 1717;
    v23 = PKEY_Volume_BitLockerProtection;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetInt32<_tagpropertykey>(&v30, &v23, &v21) >= 0 )
      v6 = v21 == 6;
  }
  TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)dwAttrb, v4, *((struct IUnknown **)this + 55));
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, BOOL *))a2->lpVtbl->GetAttributes)(a2, 536936448LL, &v26) < 0
    || (v26 & 0x20010000) == 0
    || v6
    || IShellItem_IsPartialCloudFilePlaceholderFromFindData(a2) )
  {
    if ( IShellItem_IsPartialCloudFilePlaceholderFromFindData(a2) )
    {
      if ( IsFolderNotStreamItem(a2) )
        CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation(v12);
      else
        CloudFilesTelemetry::OnDemandZip_NavPaneNavigation(v12);
    }
    v13 = SHInvokeCommandOnItem(*((const WCHAR **)this + 49), dwAttrb[0], a2);
    v11 = -2147024788;
    if ( !v6 )
      v11 = v13;
    v21 = v11;
  }
  else
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v25);
    v21 = SHGetTargetFolderItem(a2, v9, v10, &v25);
    v11 = v21;
    if ( v21 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      v21 = IUnknown_QueryService(
              *((IUnknown **)this + 55),
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
              &ppvOut);
      v11 = v21;
      if ( v21 >= 0 )
      {
        v21 = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                v25,
                524289LL);
        v11 = v21;
        if ( v21 >= 0 )
          CProperTreeHost::_SqmDirectParentMoveOperation(this, v25);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v25);
  }
  if ( v11 >= 0 )
  {
    if ( *((_QWORD *)this + 55) )
    {
      SendPerfSQMNavPaneAction(this, 2);
      if ( FileExplorerTelemetry::IsEnabled(v14) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v15,
          (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        FileExplorerTelemetry::ActionSourceWithShellItem_(v16, 0x31u, *(struct IUnknown **)dwAttrb, a2);
      }
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)dwAttrb);
  ppidl = 0LL;
  if ( SHGetIDListFromObject((IUnknown *)a2, &ppidl) >= 0 )
  {
    LODWORD(ppvOut) = ShouldNavPaneShowAllFolders() != 0;
    dwAttrb[0] = ShouldNavPaneShowLibraries() != 0;
    v26 = ShouldNavPaneExpandToCurrentFolder() != 0;
    v20[0] = (unsigned int)IsDelegateRegId(&ppidl->mkid.cb) != 0;
    LODWORD(v25) = 0;
    FileExplorerTelemetry::NavPaneResult<enum FileExplorerTelemetry::FavoritesState,enum FileExplorerTelemetry::ShowAllFoldersState &,enum FileExplorerTelemetry::ShowLibrariesState &,enum FileExplorerTelemetry::ExpandToOpenFolderState &,bool const &,long &,CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> &>(
      (unsigned int *)&v25,
      (unsigned int *)&ppvOut,
      dwAttrb,
      &v26,
      v20,
      &v21,
      &ppidl);
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v31,
    v11);
  v17 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v29);
  v31[0] = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v31);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v31);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
      (__int64)v4,
      v18);
  return (unsigned int)v11;
}
