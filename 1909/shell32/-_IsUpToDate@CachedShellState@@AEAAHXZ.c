/*
 * XREFs of ?_IsUpToDate@CachedShellState@@AEAAHXZ @ 0x180054B4C
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800B6C08 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CachedShellState::_IsUpToDate(CachedShellState *this)
{
  return *(_DWORD *)this == SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
}
