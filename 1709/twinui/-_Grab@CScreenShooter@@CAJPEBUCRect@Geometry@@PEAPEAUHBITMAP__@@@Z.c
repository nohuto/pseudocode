/*
 * XREFs of ?_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z @ 0x1804A42A0
 * Callers:
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1804A4C54 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CScreenShooter::_Grab(const Geometry::CRect *pRect, HBITMAP__ **phbm)
{
  HDC hdcSrc; // rbp
  int Error; // esi
  HDC CompatibleDC; // rbx
  int v7; // r12d
  int cy; // r13d
  HBITMAP CompatibleBitmap; // rdi
  HBITMAP__ *v10; // rax
  HGDIOBJ h; // [rsp+88h] [rbp+10h]

  *phbm = 0LL;
  hdcSrc = GetDC(0LL);
  if ( !hdcSrc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  CompatibleDC = CreateCompatibleDC(hdcSrc);
  if ( CompatibleDC || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v7 = pRect->right - pRect->left;
    cy = pRect->bottom - pRect->top;
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, cy);
    if ( CompatibleBitmap || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      h = SelectObject(CompatibleDC, CompatibleBitmap);
      if ( BitBlt(CompatibleDC, 0, 0, v7, cy, hdcSrc, pRect->left, pRect->top, 0xCC0020u) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_11;
      }
      v10 = CompatibleBitmap;
      CompatibleBitmap = 0LL;
      *phbm = v10;
LABEL_11:
      SelectObject(CompatibleDC, h);
      if ( CompatibleBitmap )
        DeleteObject(CompatibleBitmap);
    }
  }
  ReleaseDC(0LL, hdcSrc);
  if ( CompatibleDC )
    DeleteDC(CompatibleDC);
  return (unsigned int)Error;
}
