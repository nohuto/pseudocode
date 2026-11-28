/*
 * XREFs of ?Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180364620
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180364814 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::Extract(CFilePlaceholderThumbnailHandler *this, HBITMAP *a2)
{
  enum WTS_ALPHATYPE v3; // [rsp+20h] [rbp-18h] BYREF

  return CFilePlaceholderThumbnailHandler::_GetThumbnailInternal(this, a2, &v3);
}
