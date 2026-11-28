/*
 * XREFs of ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801DBEB4
 * Callers:
 *     _CDesktopBrowser::_Initialize_::_1_::dtor$0 @ 0x18013B607 (_CDesktopBrowser--_Initialize_--_1_--dtor$0.c)
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$4 @ 0x18013C6CB (_CExplorerBrowser--_BrowseToView_--_1_--dtor$4.c)
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$7 @ 0x1801F7AC7 (_CDefView--_DoContextMenuPopup_--_1_--dtor$7.c)
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$0 @ 0x1801FBD14 (_CDefView--_InvokeContextMenuVerbOnSelectionWorker_--_1_--dtor$0.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$0 @ 0x1801FF331 (_CDefView--_SearchOnTextFilter_--_1_--dtor$0.c)
 *     _CRunDlg::OKPushed_::_1_::dtor$0 @ 0x18026AB9E (_CRunDlg--OKPushed_--_1_--dtor$0.c)
 *     _CTravelLog::Travel_::_1_::dtor$0 @ 0x18038C03C (_CTravelLog--Travel_--_1_--dtor$0.c)
 *     _CProperTreeHost::_NavigateTo_::_1_::dtor$0 @ 0x18041C9F1 (_CProperTreeHost--_NavigateTo_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6990 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::~ComPtr<TelemetryCorrelationVectorServiceProvider>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
