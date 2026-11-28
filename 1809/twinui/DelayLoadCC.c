/*
 * XREFs of DelayLoadCC @ 0x1800F02FC
 * Callers:
 *     SHFusionInitializeFromModuleID @ 0x1800F0174 (SHFusionInitializeFromModuleID.c)
 *     _GetProcFromComCtl32 @ 0x1800F05B0 (_GetProcFromComCtl32.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x1800F0294 (SHFusionLoadLibrary.c)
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
