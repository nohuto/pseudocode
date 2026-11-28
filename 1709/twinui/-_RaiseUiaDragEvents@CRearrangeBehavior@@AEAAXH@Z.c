/*
 * XREFs of ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802B5F9C
 * Callers:
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x1802B50D0 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802B51D0 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B5CA0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B4B88 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x1802B5A50 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 */

void __fastcall CRearrangeBehavior::_RaiseUiaDragEvents(CRearrangeBehavior *this, EVENTID id)
{
  IRawElementProviderSimple *v4; // r8
  DirectUI::Element *pAttachedElement; // rcx
  UiaChangedProperty changedProperty; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spProvider; // [rsp+70h] [rbp+10h] BYREF

  if ( this->_fUiaDragEventsEnabled )
  {
    memset_0(&changedProperty, 0, sizeof(changedProperty));
    changedProperty.propertyID = 30138;
    changedProperty.varOld.vt = 11;
    changedProperty.varNew.vt = 11;
    if ( this->_fIsActivelyRearranging )
    {
      changedProperty.varOld.iVal = 0;
      changedProperty.varNew.iVal = -1;
    }
    else
    {
      changedProperty.varOld.iVal = -1;
      changedProperty.varNew.iVal = 0;
    }
    RaiseUiaPropertyChangedEvents(this->_pAttachedElement, &changedProperty, v4);
    pAttachedElement = this->_pAttachedElement;
    spProvider.ptr_ = 0LL;
    if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(pAttachedElement, &spProvider.ptr_) >= 0 )
      UiaRaiseAutomationEvent(spProvider.ptr_, id);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
  }
}
