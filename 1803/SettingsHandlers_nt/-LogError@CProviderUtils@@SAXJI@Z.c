/*
 * XREFs of ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024D0E0
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C884C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800C8CB4 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C91A0 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C9250 (-DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CAC50 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CAD70 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800CB7B0 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800CBD68 (-ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800CC4E0 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x1800CF2E8 (-Activate@CLicensingPage@@SAJXZ.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x1800CF5F0 (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800CFF98 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     McTemplateU0z @ 0x1800755BC (McTemplateU0z.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800C6C84 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800CBCF4 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?GetThisModuleHandle@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTANCE__@@@Z @ 0x18024CDB0 (-GetThisModuleHandle@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTA.c)
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18024D01C (-LoadFromResource@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@.c)
 */

void __fastcall CProviderUtils::LogError(unsigned int a1, unsigned __int16 a2)
{
  int ThisModuleHandle; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF
  HMODULE hModule; // [rsp+48h] [rbp+20h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v7);
  ThisModuleHandle = CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle(&hModule);
  if ( ThisModuleHandle < 0
    || (ThisModuleHandle = CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(
                             hModule,
                             a2,
                             &v7),
        ThisModuleHandle < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ThisModuleHandle);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(ThisModuleHandle);
  STRAPI_Format((unsigned __int16 **)&hModule, (size_t *)L"%s: hr=0x%X", v7, a1);
  if ( (Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingEnableBits & 2) != 0 )
    McTemplateU0z(v6, v5, (const HSTRING__ *)hModule);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v7);
}
