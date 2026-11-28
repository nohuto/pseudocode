/*
 * XREFs of ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x18041AAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::OnDPIChanged(HWND *this)
{
  return CProperTreeHost::SetupPinnedImageList((CProperTreeHost *)(this - 46), this[4]);
}
