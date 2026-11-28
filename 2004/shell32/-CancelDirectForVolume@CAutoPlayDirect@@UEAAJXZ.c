/*
 * XREFs of ?CancelDirectForVolume@CAutoPlayDirect@@UEAAJXZ @ 0x18029C890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoPlayDirect::CancelDirectForVolume(CAutoPlayDirect *this)
{
  return CAutoPlayParams::ClearDirectVolume();
}
