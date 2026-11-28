/*
 * XREFs of ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x1802A6FF8
 * Callers:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802A7608 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802A5F78 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

void __fastcall RaiseUiaPropertyChangedEvents(
        DirectUI::Element *pElement,
        const UiaChangedProperty *prgProperties,
        IRawElementProviderSimple *a3)
{
  HRESULT v5; // esi
  __int64 v6; // rbp
  IRawElementProviderSimple *ptr; // rcx
  HRESULT v8; // eax
  PROPERTYID propertyID; // edx
  IRecordInfo *pRecInfo; // xmm1_8
  $9311A669B9904E9D346BF74787A2AB79 v11; // xmm0
  IRecordInfo *v12; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-48h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spProvider; // [rsp+80h] [rbp+18h] BYREF

  spProvider.ptr_ = a3;
  if ( DirectUI::EventManager::FWantAnyEvent(pElement)
    && DirectUI::Element::GetAccessible(pElement)
    && DirectUI::Element::GetVisible(pElement) )
  {
    v5 = 0;
    spProvider.ptr_ = 0LL;
    v6 = 0LL;
    do
    {
      if ( v5 < 0 )
        break;
      if ( DirectUI::EventManager::WantPropertyEvent(prgProperties->propertyID) )
      {
        ptr = spProvider.ptr_;
        if ( !spProvider.ptr_ )
        {
          v8 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(pElement, &spProvider.ptr_);
          ptr = spProvider.ptr_;
          v5 = v8;
        }
        if ( v5 >= 0 )
        {
          propertyID = prgProperties->propertyID;
          pRecInfo = prgProperties->varNew.pRecInfo;
          newValue.0 = prgProperties->varNew.0;
          v11 = prgProperties->varOld.0;
          newValue.pRecInfo = pRecInfo;
          v12 = prgProperties->varOld.pRecInfo;
          oldValue.0 = v11;
          oldValue.pRecInfo = v12;
          v5 = UiaRaiseAutomationPropertyChangedEvent(ptr, propertyID, &oldValue, &newValue);
        }
      }
      ++v6;
      ++prgProperties;
    }
    while ( !v6 );
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProvider);
  }
}
