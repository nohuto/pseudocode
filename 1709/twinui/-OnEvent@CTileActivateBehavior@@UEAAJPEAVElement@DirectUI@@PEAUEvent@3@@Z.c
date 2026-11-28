/*
 * XREFs of ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802C0D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B4B88 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x1802C0F54 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x1802C1060 (-_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA-AW4TILE_ACTIVATION_TYPE@@I@Z.c)
 */

__int64 __fastcall CTileActivateBehavior::OnEvent(
        CTileActivateBehavior *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  UID *p_uidType; // rsi
  CTileActivateBehavior *v6; // rcx
  unsigned int peTarget_high; // edx
  TILE_ACTIVATION_TYPE v8; // eax
  DirectUI::TouchButton::ClickDevice v9; // r8d
  const tagPOINT *v10; // r9
  DirectUI::Element *peTarget; // rcx
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spProvider; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_fEnabled && pEvent->nStage <= 1 )
  {
    if ( (p_uidType = &pEvent->uidType,
          spProvider.ptr_ = (IRawElementProviderSimple *)DirectUI::TouchButton::Click,
          operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&spProvider))
      && (this->_triggers & 0x10) == 0
      || (spProvider.ptr_ = (IRawElementProviderSimple *)DirectUI::TouchButton::RightClick,
          operator==(p_uidType, (UID *(__fastcall *const *)(UID *))&spProvider))
      && (this->_triggers & 4) != 0
      || (spProvider.ptr_ = (IRawElementProviderSimple *)DirectUI::TouchButton::MultipleClick,
          operator==(p_uidType, (UID *(__fastcall *const *)(UID *))&spProvider))
      && (this->_triggers & 8) != 0 )
    {
      peTarget_high = HIDWORD(pEvent[1].peTarget);
      pEvent->fHandled = 1;
      v8 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers(v6, peTarget_high);
      CTileActivateBehavior::_FireTileActivatedEvent(this, v8, v9, v10);
      if ( DirectUI::Element::GetAccRole(pEvent->peTarget) == 34 )
      {
        peTarget = pEvent->peTarget;
        spProvider.ptr_ = 0LL;
        if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(peTarget, &spProvider.ptr_) >= 0 )
          UiaRaiseAutomationEvent(spProvider.ptr_, 20009);
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
      }
    }
  }
  return 0LL;
}
