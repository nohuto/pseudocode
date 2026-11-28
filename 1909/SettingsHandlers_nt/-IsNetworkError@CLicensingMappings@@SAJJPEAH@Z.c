/*
 * XREFs of ?IsNetworkError@CLicensingMappings@@SAJJPEAH@Z @ 0x1800F8A64
 * Callers:
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800F87A8 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CLicensingMappings::IsNetworkError(int a1, int *a2)
{
  unsigned int v2; // ebx
  __int16 v3; // ax

  v2 = 0;
  v3 = HIWORD(a1) & 0x1FFF;
  if ( a2 )
  {
    *a2 = 0;
    if ( v3 == 12 || v3 == 25 || v3 == 885 || a1 == -2147024883 || (unsigned int)(a1 + 2147012896) <= 0xBE )
      *a2 = 1;
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
