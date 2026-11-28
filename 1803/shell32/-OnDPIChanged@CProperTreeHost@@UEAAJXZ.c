/*
 * XREFs of ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x180389A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::OnDPIChanged(HWND *this)
{
  return CProperTreeHost::SetupPinnedImageList((CProperTreeHost *)(this - 45), this[4]);
}
