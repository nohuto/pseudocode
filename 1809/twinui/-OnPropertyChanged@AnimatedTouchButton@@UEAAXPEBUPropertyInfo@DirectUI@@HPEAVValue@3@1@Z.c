/*
 * XREFs of ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180387B00
 * Callers:
 *     ?OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180388600 (-OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180388670 (-OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x180153810 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x180154AFC (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180387C74 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 */

void __fastcall AnimatedTouchButton::OnPropertyChanged(
        AnimatedTouchButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  void *v9[2]; // [rsp+38h] [rbp-10h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) )
  {
    v9[0] = 0LL;
    if ( DirectUI::Value::GetBool(a5) )
    {
      DirectUI::DuiPVLTrigger::TriggerTap(v9, this, 4u, 0LL, 0LL);
      *((_BYTE *)this + 373) = 1;
    }
    else
    {
      DirectUI::DuiPVLTrigger::TriggerTap(v9, this, 5u, 0LL, (unsigned int *)this + 92);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)v9);
  }
  else if ( (DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::SizeInLayoutProp)
          || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::BackgroundProp))
         && *((_DWORD *)this + 94)
         && *((_DWORD *)this + 95) )
  {
    AnimatedTouchButton::_SetThemedIcon(this);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
