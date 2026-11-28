/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6990
 * Callers:
 *     ??1CShellExecute@@AEAA@XZ @ 0x18005C158 (--1CShellExecute@@AEAA@XZ.c)
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x18005C6DC (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18005C8D0 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005E0B4 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180073120 (-QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x18008CB34 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800F0CB8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x18012C9E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_18012C9E0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x18012C9F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_18012C9F0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x18012CA00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_18012CA00.c)
 *     ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801DBEB4 (--1-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801F6F50 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801FB884 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801FF120 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18026A61C (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18038BED0 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18041C604 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18011D80C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 92), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
