/*
 * XREFs of ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z @ 0x18029FA8C
 * Callers:
 *     ?GetDataFormatFromPath@CImageFactory@@UEAAJPEBGPEAU_GUID@@@Z @ 0x18029E870 (-GetDataFormatFromPath@CImageFactory@@UEAAJPEBGPEAU_GUID@@@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x18029F2B0 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_GetEncoderList@CEncoderInfo@@IEAAJXZ @ 0x180005D5C (-_GetEncoderList@CEncoderInfo@@IEAAJXZ.c)
 *     ?FindInDecoderList@@YAIPEAVImageCodecInfo@Gdiplus@@IPEBG@Z @ 0x180436F48 (-FindInDecoderList@@YAIPEAVImageCodecInfo@Gdiplus@@IPEBG@Z.c)
 */

__int64 __fastcall CEncoderInfo::_GetDataFormatFromPath(
        CEncoderInfo *this,
        const unsigned __int16 *a2,
        struct _GUID *a3)
{
  __int64 result; // rax
  unsigned int v7; // eax
  struct _GUID v8; // xmm0

  *a3 = GUID_NULL;
  result = CEncoderInfo::_GetEncoderList(this);
  if ( (int)result >= 0 )
  {
    v7 = FindInDecoderList(*((struct Gdiplus::ImageCodecInfo **)this + 2), *((_DWORD *)this + 2), a2);
    if ( v7 == -1 )
    {
      return 2147500037LL;
    }
    else
    {
      v8 = *(struct _GUID *)(104LL * v7 + *((_QWORD *)this + 2) + 16);
      result = 0LL;
      *a3 = v8;
    }
  }
  return result;
}
