/*
 * XREFs of DelayLoadCC @ 0x180112D1C
 * Callers:
 *     SHFusionInitializeFromModuleID @ 0x180112B94 (SHFusionInitializeFromModuleID.c)
 *     _GetProcFromComCtl32 @ 0x180112FD0 (_GetProcFromComCtl32.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x180112CB4 (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary();
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v0;
}
