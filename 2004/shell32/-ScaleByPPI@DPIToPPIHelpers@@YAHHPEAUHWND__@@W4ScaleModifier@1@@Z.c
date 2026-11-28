/*
 * XREFs of ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x180578C3C
 * Callers:
 *     _lambda_2ae8870d6bc816a04ba0e39f1c502364_::operator() @ 0x1805787A4 (_lambda_2ae8870d6bc816a04ba0e39f1c502364_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180578D28 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CD6F0 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall DPIToPPIHelpers::ScaleByPPI(int a1, HWND a2, int a3)
{
  unsigned int v4; // ebx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int nNumerator; // [rsp+48h] [rbp+20h] BYREF

  v7 = a1;
  v4 = a1;
  if ( MonitorFromWindow(a2, 2u) || ResultFromKnownLastError() >= 0 )
  {
    if ( a3 == 1 )
    {
      SHPhysicalToLogicalDPI(0LL, &v7, 0LL);
      v4 = v7;
    }
    nNumerator = 100;
    if ( (int)GetScaleFactorForWindow(a2, &nNumerator) >= 0 )
      return (unsigned int)MulDiv(v4, nNumerator, 100);
  }
  return v4;
}
