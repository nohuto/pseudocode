/*
 * XREFs of ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x1803F6DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::OnDPIChanged(HWND *this)
{
  return CProperTreeHost::SetupPinnedImageList((CProperTreeHost *)(this - 46), this[4]);
}
