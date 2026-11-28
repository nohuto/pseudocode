/*
 * XREFs of ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x18041FF4C
 * Callers:
 *     _lambda_2ae8870d6bc816a04ba0e39f1c502364_::operator() @ 0x18041F9E4 (_lambda_2ae8870d6bc816a04ba0e39f1c502364_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x18041FF90 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1803388F0 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

int __fastcall DPIToPPIHelpers::ScaleBySpecificDPI(int cxy, int xDpi, int *modifier)
{
  int result; // [rsp+30h] [rbp+8h] BYREF

  result = cxy;
  if ( (_DWORD)modifier == 1 )
  {
    SHPhysicalToLogicalDPI(0LL, &result, modifier);
    cxy = result;
  }
  return MulDiv(cxy, xDpi, 96);
}
