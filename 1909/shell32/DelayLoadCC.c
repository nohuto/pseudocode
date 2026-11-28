/*
 * XREFs of DelayLoadCC @ 0x1800C1D24
 * Callers:
 *     SHFusionCreateWindow @ 0x18000DA68 (SHFusionCreateWindow.c)
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     SHFusionCreateWindowEx @ 0x1800C1C28 (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x1800C1DD8 (SHFusionInitializeFromModuleID.c)
 *     SHFusionDialogBoxParam @ 0x1800F95F0 (SHFusionDialogBoxParam.c)
 *     SHFusionCreateDialogParam @ 0x18052F78C (SHFusionCreateDialogParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x1800C1BC4 (SHFusionLoadLibrary.c)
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
