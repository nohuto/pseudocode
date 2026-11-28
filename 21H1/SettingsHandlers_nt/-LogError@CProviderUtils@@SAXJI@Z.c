/*
 * XREFs of ?LogError@CProviderUtils@@SAXJI@Z @ 0x180210944
 * Callers:
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180080900 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180081038 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18008155C (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?Activate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800822B4 (-Activate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18008257C (-OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180082AC0 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180083C10 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180084E20 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x180085100 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x180086B10 (-DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x18008FF14 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008C024 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1802102B0 (McTemplateU0z_EventWriteTransfer.c)
 *     ?STRAPI_LoadFromResource@@YAJIPEAPEAG@Z @ 0x180210F44 (-STRAPI_LoadFromResource@@YAJIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProviderUtils::LogError(unsigned int a1, unsigned int a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  STRAPI_LoadFromResource(a2, &v7);
  v3 = v7;
  STRAPI_Format(&v7, L"%s: hr=0x%X", v7, a1, -2LL);
  if ( (Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingEnableBits & 2) != 0 )
    McTemplateU0z_EventWriteTransfer(v5, v4, (__int64)v7);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
}
