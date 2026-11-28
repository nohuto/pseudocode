/*
 * XREFs of ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180011CE8
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1800110E0 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?IsTransparent@CImageData@@UEAAJXZ @ 0x180011B60 (-IsTransparent@CImageData@@UEAAJXZ.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x180011BE0 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?GetDelay@CImageData@@UEAAJPEAK@Z @ 0x18029F120 (-GetDelay@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPageCount@CImageData@@UEAAJPEAK@Z @ 0x18029F300 (-GetPageCount@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x18029F320 (-GetPixelFormat@CImageData@@UEAAJPEAH@Z.c)
 *     ?GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z @ 0x18029F3B0 (-GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x18029F3E0 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?IsVector@CImageData@@UEAAJXZ @ 0x18029F6F0 (-IsVector@CImageData@@UEAAJXZ.c)
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x18029F970 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x18029FB00 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x18029FB50 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x18029FD70 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x1802A03A0 (-_GetDisplayedImage@CImageData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::_EnsureImage(CImageData *this)
{
  if ( *((_DWORD *)this + 21) && *((_QWORD *)this + 13) )
    return 0LL;
  else
    return 2147500037LL;
}
