/*
 * XREFs of ?GetThumbnail@CFilePlaceholderThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803CB1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::GetThumbnail(
        CFilePlaceholderThumbnailHandler *this,
        int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  *((_DWORD *)this + 15) = a2;
  *((_DWORD *)this + 14) = a2;
  return CFilePlaceholderThumbnailHandler::_GetThumbnailInternal(
           (CFilePlaceholderThumbnailHandler *)((char *)this - 8),
           a3,
           a4);
}
