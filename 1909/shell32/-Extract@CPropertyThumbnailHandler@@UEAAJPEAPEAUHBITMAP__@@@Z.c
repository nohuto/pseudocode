/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803D16B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18001B1C0 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::Extract(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        __int64 a3,
        __int64 a4)
{
  WTS_ALPHATYPE v5; // [rsp+40h] [rbp+18h] BYREF

  return CPropertyThumbnailHandler::_GetThumbnailInternal(this, a2, &v5, a4);
}
