/*
 * XREFs of ?DirectForVolume@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x18026E850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayDirect::DirectForVolume(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  return CAutoPlayParams::SetDirectVolume(a2);
}
