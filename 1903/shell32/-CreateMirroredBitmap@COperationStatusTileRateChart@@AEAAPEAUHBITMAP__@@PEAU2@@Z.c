/*
 * XREFs of ?CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z @ 0x1802D2B14
 * Callers:
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x1802D1EA0 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

HBITMAP __fastcall COperationStatusTileRateChart::CreateMirroredBitmap(COperationStatusTileRateChart *this, HBITMAP a2)
{
  HBITMAP CompatibleBitmap; // rbp
  HDC DC; // rbx
  HDC hdcSrc; // rdi
  HDC CompatibleDC; // rsi
  HGDIOBJ v7; // r14
  HGDIOBJ v8; // r15
  _BYTE pv[4]; // [rsp+50h] [rbp-48h] BYREF
  int v11; // [rsp+54h] [rbp-44h]
  int cy; // [rsp+58h] [rbp-40h]

  CompatibleBitmap = 0LL;
  DC = GetDC(0LL);
  if ( DC )
  {
    if ( GetObjectW(a2, 32, pv) )
    {
      hdcSrc = CreateCompatibleDC(DC);
      if ( hdcSrc )
      {
        CompatibleDC = CreateCompatibleDC(DC);
        if ( CompatibleDC )
        {
          CompatibleBitmap = CreateCompatibleBitmap(DC, v11, cy);
          if ( CompatibleBitmap )
          {
            v7 = SelectObject(hdcSrc, a2);
            if ( v7 )
            {
              v8 = SelectObject(CompatibleDC, CompatibleBitmap);
              if ( v8 )
              {
                SetLayout(CompatibleDC, 1u);
                BitBlt(CompatibleDC, 0, 0, v11, cy, hdcSrc, 0, 0, 0xCC0020u);
                SelectObject(CompatibleDC, v8);
              }
              SelectObject(hdcSrc, v7);
            }
          }
          DeleteDC(CompatibleDC);
        }
        DeleteDC(hdcSrc);
      }
    }
    ReleaseDC(0LL, DC);
  }
  return CompatibleBitmap;
}
