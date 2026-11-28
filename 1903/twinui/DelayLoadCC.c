/*
 * XREFs of DelayLoadCC @ 0x180111BFC
 * Callers:
 *     SHFusionInitializeFromModuleID @ 0x180111A74 (SHFusionInitializeFromModuleID.c)
 *     _GetProcFromComCtl32 @ 0x180111EB0 (_GetProcFromComCtl32.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x180111B94 (SHFusionLoadLibrary.c)
 */

__int64 __fastcall DelayLoadCC(const wchar_t *a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary(a1, a2);
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v2;
}
