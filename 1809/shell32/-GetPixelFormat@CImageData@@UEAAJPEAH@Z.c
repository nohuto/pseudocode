/*
 * XREFs of ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x1802986A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x180007D1C (-GetPixelFormat@Image@Gdiplus@@QEAAHXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800082B8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::GetPixelFormat(CImageData *this, int *a2)
{
  __int64 v3; // rcx
  int v4; // ebx

  v4 = CImageData::_EnsureImage(this);
  if ( v4 >= 0 )
    *a2 = Gdiplus::Image::GetPixelFormat(*(Gdiplus::Image **)(v3 + 104));
  return (unsigned int)v4;
}
