/*
 * XREFs of ?IsEditable@CImageData@@UEAAJXZ @ 0x18029F6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImageData::IsEditable(CImageData *this)
{
  return *((_DWORD *)this + 35) == 0;
}
