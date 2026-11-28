/*
 * XREFs of ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803D51E0
 * Callers:
 *     ?OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803D5C00 (-OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803D5C70 (-OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801BAD14 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x1801BBD74 (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1803D5334 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 */

void __fastcall AnimatedTouchButton::OnPropertyChanged(
        AnimatedTouchButton *this,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  DirectUI::DuiPVLTrigger trigger; // [rsp+38h] [rbp-10h] BYREF

  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::TouchButton::PressedProp) )
  {
    trigger.m_pde = 0LL;
    if ( DirectUI::Value::GetBool(pvNew) )
    {
      DirectUI::DuiPVLTrigger::TriggerTap(&trigger, this, 4u, 0LL, 0LL);
      this->_fAnimationStarted = 1;
    }
    else
    {
      DirectUI::DuiPVLTrigger::TriggerTap(&trigger, this, 5u, 0LL, &this->_dwAniUpCookie);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
  }
  else if ( (DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::SizeInLayoutProp)
          || DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::BackgroundProp))
         && this->_tileIconId
         && this->_tileDarkIconId )
  {
    AnimatedTouchButton::_SetThemedIcon(this);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, ppi, iIndex, pvOld, pvNew);
}
