/*
 * XREFs of ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x18054BFB0
 * Callers:
 *     _lambda_a6e095e96b82d37a4e0810b2bac7ffb3_::operator() @ 0x18054BA44 (_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x18054BFF4 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A3F40 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

int __fastcall DPIToPPIHelpers::ScaleBySpecificDPI(int a1, int a2, int a3)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  if ( a3 == 1 )
  {
    SHPhysicalToLogicalDPI(0LL, &v5, 0LL);
    a1 = v5;
  }
  return MulDiv(a1, a2, 96);
}
