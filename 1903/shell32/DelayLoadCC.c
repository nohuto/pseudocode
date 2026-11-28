/*
 * XREFs of DelayLoadCC @ 0x18007E434
 * Callers:
 *     SHFusionCreateWindow @ 0x180019EC8 (SHFusionCreateWindow.c)
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     SHFusionCreateWindowEx @ 0x18007E338 (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x18007E4E8 (SHFusionInitializeFromModuleID.c)
 *     SHFusionDialogBoxParam @ 0x1800F99E0 (SHFusionDialogBoxParam.c)
 *     SHFusionCreateDialogParam @ 0x18052FD2C (SHFusionCreateDialogParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x18007E2D4 (SHFusionLoadLibrary.c)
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
