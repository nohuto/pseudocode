/*
 * XREFs of ?IsDirty@CImageData@@UEAAJXZ @ 0x180298A10
 * Callers:
 *     ?IsDirty@CImageData@@W7EAAJXZ @ 0x1801267C0 (-IsDirty@CImageData@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImageData::IsDirty(CImageData *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 28) )
    return *((_QWORD *)this + 13) == 0LL;
  return result;
}
