/*
 * XREFs of ?_IsUpToDate@CachedShellState@@AEAAHXZ @ 0x1800BC6D8
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180082B94 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CachedShellState::_IsUpToDate(CachedShellState *this)
{
  return *(_DWORD *)this == SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
}
