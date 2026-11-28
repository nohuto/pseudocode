/*
 * XREFs of ?TriggerTimer@CTypeAheadFramework@@UEAAJXZ @ 0x1804DA380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::TriggerTimer(HWND *this)
{
  return CTypeAheadFramework::s_OnTimer(this[35], 1uLL);
}
