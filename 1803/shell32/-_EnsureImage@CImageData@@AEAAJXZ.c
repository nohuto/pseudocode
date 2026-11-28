/*
 * XREFs of ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180019ED4
 * Callers:
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x180019C40 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?IsTransparent@CImageData@@UEAAJXZ @ 0x180019CA0 (-IsTransparent@CImageData@@UEAAJXZ.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180019CD0 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?GetDelay@CImageData@@UEAAJPEAK@Z @ 0x180243610 (-GetDelay@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPageCount@CImageData@@UEAAJPEAK@Z @ 0x1802437C0 (-GetPageCount@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x1802437E0 (-GetPixelFormat@CImageData@@UEAAJPEAH@Z.c)
 *     ?GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z @ 0x180243860 (-GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x180243880 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?IsVector@CImageData@@UEAAJXZ @ 0x180243B30 (-IsVector@CImageData@@UEAAJXZ.c)
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x180243E00 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x180243F90 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180243FE0 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802441F0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x1802447F4 (-_GetDisplayedImage@CImageData@@AEAAJXZ.c)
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
