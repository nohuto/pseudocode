/*
 * XREFs of ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801C2988
 * Callers:
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801C82CC (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D9AA8 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801DD1DC (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18024490C (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180359220 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F87E8 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801BE590 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 *__fastcall TelemetryCorrelationVectorServiceProvider::ChainSite(
        __int64 *a1,
        CWRLObjectWithGITSite *a2,
        struct IUnknown *a3)
{
  __int64 *v4; // rbx

  v4 = a1;
  if ( a2 )
  {
    CWRLObjectWithGITSite::SetSite(a2, a3);
    a1 = v4;
    *v4 = (__int64)a2 + 40;
  }
  else
  {
    *a1 = (__int64)a3;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return v4;
}
