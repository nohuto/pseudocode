/*
 * XREFs of ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AAW4ShowAllFoldersState@2@AAW4ShowLibrariesState@2@AAW4ExpandToOpenFolderState@2@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SGX$$QAW4FavoritesState@0@AAW4ShowAllFoldersState@0@AAW4ShowLibrariesState@0@AAW4ExpandToOpenFolderState@0@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x69BF4377
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x6990B3E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF5410 (-NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibr.c)
 */

char __fastcall FileExplorerTelemetry::NavPaneResult<enum FileExplorerTelemetry::FavoritesState,enum FileExplorerTelemetry::ShowAllFoldersState &,enum FileExplorerTelemetry::ShowLibrariesState &,enum FileExplorerTelemetry::ExpandToOpenFolderState &,bool const &,long &,CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned __int8 *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  wil::TraceLoggingProvider *v9; // eax
  char result; // al
  unsigned __int8 v11; // [esp-Ch] [ebp-14h]
  unsigned __int64 v12; // [esp-8h] [ebp-10h]

  v9 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(_lambda_f950e06b4debd55b15714bed9be43e46_::_lambda_invoker_cdecl_);
  result = wil::TraceLoggingProvider::IsEnabled_(v9, v11, v12);
  if ( result )
  {
    FileExplorerTelemetry::Instance();
    return FileExplorerTelemetry::NavPaneResult_(*a1, *a2, *a3, *a4, *a5, *a6, *a7);
  }
  return result;
}
