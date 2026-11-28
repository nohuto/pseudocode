/*
 * XREFs of ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802149A4
 * Callers:
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180080FE0 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180081718 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x180081C3C (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?Activate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180082994 (-Activate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180082C5C (-OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800831A0 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800842F0 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180085500 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800857E0 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x1800871F0 (-DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800913E4 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18008CADC (-LoadFromResource@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008D4F4 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180214310 (McTemplateU0z_EventWriteTransfer.c)
 *     ?GetThisModuleHandle@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTANCE__@@@Z @ 0x180214F50 (-GetThisModuleHandle@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTA.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProviderUtils::LogError(unsigned int a1, unsigned __int16 a2)
{
  unsigned __int16 *v4; // rbx
  int ThisModuleHandle; // ecx
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v10; // [rsp+50h] [rbp+18h] BYREF
  HMODULE hModule; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  v10 = 0LL;
  ThisModuleHandle = CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle(&hModule);
  if ( ThisModuleHandle >= 0 )
  {
    v6 = CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(hModule, a2);
    if ( v6 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    v4 = v10;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ThisModuleHandle);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  STRAPI_Format(&v10, L"%s: hr=0x%X", v4, a1);
  if ( (Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingEnableBits & 2) != 0 )
    McTemplateU0z_EventWriteTransfer(v8, v7, (__int64)v10);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
}
