/*
 * XREFs of ?_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z @ 0x18041BF6C
 * Callers:
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x18041CA18 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CScreenShooter::_Grab(const struct Geometry::CRect *a1, HBITMAP *a2)
{
  HDC hdcSrc; // rbp
  signed int Error; // esi
  HDC CompatibleDC; // rbx
  int v7; // r12d
  int cy; // r13d
  HBITMAP CompatibleBitmap; // rdi
  HBITMAP v10; // rax
  HGDIOBJ h; // [rsp+88h] [rbp+10h]

  *a2 = 0LL;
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
    v7 = *((_DWORD *)a1 + 2) - *(_DWORD *)a1;
    cy = *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1);
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, cy);
    if ( CompatibleBitmap || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      h = SelectObject(CompatibleDC, CompatibleBitmap);
      if ( BitBlt(CompatibleDC, 0, 0, v7, cy, hdcSrc, *(_DWORD *)a1, *((_DWORD *)a1 + 1), 0xCC0020u) )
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
      *a2 = v10;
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
