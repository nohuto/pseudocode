/*
 * XREFs of ?IsAnimated@CImageData@@UEAAJXZ @ 0x180243AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImageData::IsAnimated(CImageData *this)
{
  return *((_DWORD *)this + 32) == 0;
}
