/*
 * XREFs of ?Load@CImageData@@UEAAJPEAUIStream@@@Z @ 0x180029E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CImageData::Load(CImageData *this, struct IStream *a2)
{
  return CImageData::Initialize((CImageData *)((char *)this + 8), a2, 0);
}
