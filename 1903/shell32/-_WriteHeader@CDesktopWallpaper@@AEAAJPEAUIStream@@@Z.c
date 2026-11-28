/*
 * XREFs of ?_WriteHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B61C0
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804B4B00 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

int __fastcall CDesktopWallpaper::_WriteHeader(CDesktopWallpaper *this, struct IStream *a2)
{
  int result; // eax
  int pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 4823;
  result = IStream_Write(a2, &pv, 4u);
  if ( result >= 0 )
  {
    pv = 3;
    return IStream_Write(a2, &pv, 4u);
  }
  return result;
}
