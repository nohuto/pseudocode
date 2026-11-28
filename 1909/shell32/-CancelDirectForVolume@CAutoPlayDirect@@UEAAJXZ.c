/*
 * XREFs of ?CancelDirectForVolume@CAutoPlayDirect@@UEAAJXZ @ 0x18026E360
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
