/*
 * XREFs of DelayLoadCC @ 0x1800A70E4
 * Callers:
 *     SHFusionCreateWindow @ 0x180023164 (SHFusionCreateWindow.c)
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     SHFusionCreateWindowEx @ 0x1800A6FFC (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x1800A7184 (SHFusionInitializeFromModuleID.c)
 *     SHFusionDialogBoxParam @ 0x1800D6FC4 (SHFusionDialogBoxParam.c)
 *     SHFusionCreateDialogParam @ 0x1804B3F84 (SHFusionCreateDialogParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x1800A6FAC (SHFusionLoadLibrary.c)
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
