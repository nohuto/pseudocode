/*
 * XREFs of ?Extract@CHomeGroupUserImage@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180333D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CHomeGroupUserImage::Extract(CHomeGroupUserImage *this, HBITMAP *a2)
{
  return CHomeGroupUserImage::_DoExtract(this, *(struct tagSIZE *)((char *)this + 44), a2);
}
