/*
 * XREFs of ?IconCacheExclusivelyOwned@@YAHXZ @ 0x18009E964
 * Callers:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IconCacheExclusivelyOwned(void)
{
  _DWORD *v0; // rbx

  v0 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  return *v0 == GetCurrentThreadId();
}
