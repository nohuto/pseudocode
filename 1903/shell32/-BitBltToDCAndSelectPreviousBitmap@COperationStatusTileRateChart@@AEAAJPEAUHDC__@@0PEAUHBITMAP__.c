/*
 * XREFs of ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x1802D1EA0
 * Callers:
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802DC01C (-_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802DC114 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z @ 0x1802D2B14 (-CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1804EDE5C (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
        HWND *this,
        HDC a2,
        HDC a3,
        HBITMAP a4,
        HBITMAP h,
        bool a6,
        int a7)
{
  int v7; // ebp
  HBITMAP v8; // r14
  HBITMAP MirroredBitmap; // rbx
  unsigned int Error; // edi
  bool v13; // al
  COperationStatusTileRateChart *v14; // rcx
  HBITMAP v15; // rcx
  _BYTE pv[4]; // [rsp+60h] [rbp-68h] BYREF
  int v20; // [rsp+64h] [rbp-64h]
  int cy; // [rsp+68h] [rbp-60h]

  v7 = 1;
  v8 = h;
  MirroredBitmap = 0LL;
  Error = -2147467259;
  v13 = !a6;
  if ( a6 )
  {
    SelectObject(a3, h);
    MirroredBitmap = COperationStatusTileRateChart::CreateMirroredBitmap(v14, a4);
    v13 = !a6;
    if ( MirroredBitmap )
    {
      v8 = (HBITMAP)SelectObject(a3, MirroredBitmap);
      v13 = !a6;
      if ( v8 )
        v13 = 1;
    }
  }
  if ( v13 )
  {
    v15 = MirroredBitmap;
    if ( !MirroredBitmap )
      v15 = a4;
    if ( GetObjectW(v15, 32, pv) )
    {
      if ( !a6 || !(unsigned int)IsHighDPI(this[3]) )
        v7 = 0;
      if ( BitBlt(a2, a7 - v7, 0, v20, cy, a3, 0, 0, 0xCC0020u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
  }
  if ( MirroredBitmap )
    DeleteObject(MirroredBitmap);
  SelectObject(a3, v8);
  return Error;
}
