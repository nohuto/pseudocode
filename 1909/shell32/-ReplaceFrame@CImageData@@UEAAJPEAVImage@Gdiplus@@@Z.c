/*
 * XREFs of ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z @ 0x18029F060
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x18029E6E0 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x1802A0718 (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

__int64 __fastcall CImageData::ReplaceFrame(CImageData *this, struct Image *a2)
{
  CImageData::DiscardEdit(this);
  CImageData::_SetEditImage(this, a2);
  return 0LL;
}
