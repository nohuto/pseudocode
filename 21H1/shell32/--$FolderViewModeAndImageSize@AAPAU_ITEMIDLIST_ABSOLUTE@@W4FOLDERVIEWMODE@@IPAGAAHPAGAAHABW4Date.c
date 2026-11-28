/*
 * XREFs of ??$FolderViewModeAndImageSize@AAPAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPAGAAHPAGAAHABW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAPAU_ITEMIDLIST_ABSOLUTE@@$$QAW4FOLDERVIEWMODE@@$$QAI$$QAPAGAAH34ABW4DateViewFormat@0@@Z @ 0x6990B374
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AAEJXZ @ 0x6990B1CD (-_FireFolderTypeKnownEvent@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x6990B3E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPBGH2HW4DateViewFormat@1@@Z @ 0x6990C8FF (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMOD.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

char __fastcall FileExplorerTelemetry::FolderViewModeAndImageSize<_ITEMIDLIST_ABSOLUTE * &,enum FOLDERVIEWMODE,unsigned int,unsigned short *,int &,unsigned short *,int &,enum FileExplorerTelemetry::DateViewFormat const &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  wil::TraceLoggingProvider *v10; // eax
  char result; // al
  unsigned __int8 v12; // [esp-Ch] [ebp-14h]
  unsigned __int64 v13; // [esp-8h] [ebp-10h]

  v10 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(_lambda_f950e06b4debd55b15714bed9be43e46_::_lambda_invoker_cdecl_);
  result = wil::TraceLoggingProvider::IsEnabled_(v10, v12, v13);
  if ( result )
  {
    FileExplorerTelemetry::Instance();
    return FileExplorerTelemetry::FolderViewModeAndImageSize_(*a1, *a2, *a3, *a4, *a5, *a6, *a7, *a8);
  }
  return result;
}
