/*
 * XREFs of ??_GBitmap@Gdiplus@@UEAAPEAXI@Z @ 0x180245D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Gdiplus::Image *__fastcall Gdiplus::Bitmap::`scalar deleting destructor'(Gdiplus::Image *this, char a2)
{
  this->__vftable = (Gdiplus::Image_vtbl *)Gdiplus::Image::`vftable';
  GdipDisposeImage(this->nativeImage);
  if ( (a2 & 1) != 0 )
    GdipFree(this);
  return this;
}
