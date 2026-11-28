/*
 * XREFs of DelayLoadCC @ 0x18008A34C
 * Callers:
 *     SHFusionCreateWindow @ 0x180015E08 (SHFusionCreateWindow.c)
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     SHFusionCreateWindowEx @ 0x18008A250 (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x18008A400 (SHFusionInitializeFromModuleID.c)
 *     SHFusionDialogBoxParam @ 0x180101F60 (SHFusionDialogBoxParam.c)
 *     SHFusionCreateDialogParam @ 0x18052DE2C (SHFusionCreateDialogParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x18008A1EC (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v0;
}
