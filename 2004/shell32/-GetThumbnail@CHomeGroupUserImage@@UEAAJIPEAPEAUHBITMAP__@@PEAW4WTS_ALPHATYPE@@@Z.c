/*
 * XREFs of ?GetThumbnail@CHomeGroupUserImage@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180367B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CHomeGroupUserImage::GetThumbnail(
        CHomeGroupUserImage *this,
        int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  *a4 = WTSAT_UNKNOWN;
  *a3 = 0LL;
  *((_DWORD *)this + 7) = a2;
  *((_DWORD *)this + 8) = a2;
  return CHomeGroupUserImage::_DoExtract(
           (CHomeGroupUserImage *)((char *)this - 16),
           *(struct tagSIZE *)((char *)this + 28),
           a3);
}
