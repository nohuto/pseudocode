/*
 * XREFs of ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18043A22C
 * Callers:
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18043A638 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18043B930 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 * Callees:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18008BACC (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008BAF0 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801E4F94 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x180437A8C (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z.c)
 */

__int64 __fastcall CEnumTask::_CalculateFolderType(CEnumTask *this, __int64 a2, HDSA *a3, IUnknown *a4)
{
  int v4; // eax
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  FileExplorerTelemetry *v11; // rcx
  struct _GUID v13; // [rsp+20h] [rbp-28h] BYREF

  v4 = *((_DWORD *)this + 43);
  if ( (v4 & 2) != 0 && *a3 )
  {
    *((_DWORD *)this + 43) = v4 & 0xFFFFFFFD;
    *(GUID *)((char *)this + 184) = *GetFolderTypeFromItems(&v13, a2, a3, a4);
    if ( *a3 )
      v9 = *(_DWORD *)*a3;
    else
      v9 = 0;
    if ( FileExplorerTelemetry::IsEnabled(v8) )
    {
      v13 = *(struct _GUID *)((char *)this + 184);
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v10,
        (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(v11, a4, &v13, v9);
    }
  }
  return CEnumTask::_ShouldQuit(this);
}
