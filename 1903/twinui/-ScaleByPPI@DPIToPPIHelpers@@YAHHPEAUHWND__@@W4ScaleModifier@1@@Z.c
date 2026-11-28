/*
 * XREFs of ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x18041FEA8
 * Callers:
 *     _lambda_2ae8870d6bc816a04ba0e39f1c502364_::operator() @ 0x18041F9E4 (_lambda_2ae8870d6bc816a04ba0e39f1c502364_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x18041FF90 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1803388F0 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall DPIToPPIHelpers::ScaleByPPI(unsigned int cxy, HWND hwnd, DPIToPPIHelpers::ScaleModifier modifier)
{
  unsigned int v4; // ebx
  int *v6; // r8
  int result; // [rsp+30h] [rbp+8h] BYREF
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+48h] [rbp+20h] BYREF

  result = cxy;
  v4 = cxy;
  if ( MonitorFromWindow(hwnd, 2u) || ResultFromKnownLastError() >= 0 )
  {
    if ( modifier == SuppressExceptions )
    {
      SHPhysicalToLogicalDPI(0LL, &result, v6);
      v4 = result;
    }
    scaleFactor = SCALE_100_PERCENT;
    if ( (int)GetScaleFactorForWindow(hwnd, &scaleFactor) >= 0 )
      return (unsigned int)MulDiv(v4, scaleFactor, 100);
  }
  return v4;
}
