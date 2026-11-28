/*
 * XREFs of ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18021E944
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800F0884 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800F87A8 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CProviderUtils::GetLastActivationError(int *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // ecx
  UINT v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp+20h] BYREF

  hMem = 0LL;
  v2 = SLGetWindowsInformation(L"Security-SPP-LastWindowsActivationHResult", (SLDATATYPE *)&v7, &v6, (PBYTE *)&hMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = v2;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_7;
  }
  if ( v6 != 4 )
  {
    v3 = -2147418113;
    v4 = -2147418113;
    goto LABEL_3;
  }
  *a1 = *(_DWORD *)hMem;
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( hMem )
    LocalFree(hMem);
  return v3;
}
