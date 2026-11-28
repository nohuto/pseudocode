/*
 * XREFs of ??$FolderCalculatedTypeAndItemCount@AAPAUIShellFolder2@@AAU_GUID@@H@FileExplorerTelemetry@@SGXAAPAUIShellFolder2@@AAU_GUID@@$$QAH@Z @ 0x69C27344
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@Z @ 0x69C2A589 (-_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x6990B3E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z @ 0x69C2867D (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z.c)
 */

void __fastcall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount<IShellFolder2 * &,_GUID &,int>(
        struct IUnknown **a1,
        _DWORD *a2,
        unsigned int *a3)
{
  wil::TraceLoggingProvider *v4; // eax
  _DWORD *v5; // esi
  FileExplorerTelemetry *v6; // ecx
  struct _GUID v7; // [esp-14h] [ebp-24h]
  unsigned __int8 v8; // [esp-Ch] [ebp-1Ch]
  unsigned __int64 v9; // [esp-8h] [ebp-18h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(_lambda_f950e06b4debd55b15714bed9be43e46_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, v8, v9) )
  {
    FileExplorerTelemetry::Instance();
    v7.Data1 = *a3;
    *(_DWORD *)&v7.Data2 = *a2;
    v5 = a2 + 1;
    *(_DWORD *)v7.Data4 = *v5++;
    *(_DWORD *)&v7.Data4[4] = *v5;
    FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(v6, *a1, v7, v5[1]);
  }
}
