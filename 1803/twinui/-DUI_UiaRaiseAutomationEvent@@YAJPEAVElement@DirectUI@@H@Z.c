/*
 * XREFs of ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x1803C98C8
 * Callers:
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039E630 (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180218FF8 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

__int64 __fastcall DUI_UiaRaiseAutomationEvent(struct DirectUI::Element *a1)
{
  int v2; // ebx
  unsigned int v3; // eax
  IRawElementProviderSimple *pProvider; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( DirectUI::EventManager::FWantAnyEvent(a1) )
  {
    v3 = DirectUI::Schema::EventFromEventId(20000LL);
    if ( (unsigned __int8)DirectUI::EventManager::WantEvent(v3) )
    {
      if ( DirectUI::Element::GetAccessible(a1) && DirectUI::Element::GetVisible(a1) )
      {
        pProvider = 0LL;
        v2 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)a1, (__int64)&pProvider);
        if ( v2 >= 0 )
          v2 = UiaRaiseAutomationEvent(pProvider, 20000);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
      }
    }
  }
  return (unsigned int)v2;
}
