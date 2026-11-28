/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18008AA08
 * Callers:
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180067814 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18009BE20 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D71DC (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@I@Z @ 0x18002A644 (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18008B728 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18008BACC (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008BAF0 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x18008BB9C (-IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18009CDB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18009CEE0 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  int v2; // edi
  int LogicalImageSize; // esi
  enum FOLDERVIEWMODE ViewMode; // ebp
  unsigned __int64 v5; // rdx
  unsigned __int8 v6; // cl
  __int64 v7; // rcx
  FileExplorerTelemetry *v8; // rcx
  __int64 result; // rax

  v2 = CDefView::_FireEvent(this, 199, 0LL);
  if ( v2 >= 0 && !*((_DWORD *)this + 111) )
  {
    v2 = IUnknown_ActivateBrowserProgressSession(*((struct IUnknown **)this + 69), *((_DWORD *)this + 281));
    LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 163));
    ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163));
    if ( FileExplorerTelemetry::IsEnabled(v6, v5) )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v7,
        lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::FolderViewModeAndImageSize_(
        v8,
        *((const ITEMIDLIST **)this + 90),
        ViewMode,
        LogicalImageSize);
    }
  }
  result = (unsigned int)v2;
  *((_DWORD *)this + 111) = 1;
  return result;
}
