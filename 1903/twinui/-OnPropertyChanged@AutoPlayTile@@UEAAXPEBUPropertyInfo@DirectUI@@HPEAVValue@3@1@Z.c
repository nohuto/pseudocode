/*
 * XREFs of ?OnPropertyChanged@AutoPlayTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18016F8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18016F370 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x18017066C (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 */

void __fastcall AutoPlayTile::OnPropertyChanged(
        AutoPlayTile *this,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  const wchar_t *v9; // rcx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rbp
  bool MouseFocused; // di
  bool Pressed; // al
  __int64 v14; // rcx
  unsigned int v15; // eax
  bool Bool; // al
  DirectUI::DuiPVLTrigger trigger; // [rsp+30h] [rbp-28h] BYREF

  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::TouchButton::PressedProp)
    || DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::MouseFocusedProp) )
  {
    v9 = L"eDownloading";
    if ( !this->_fDownloading )
      v9 = L"eProvider";
    v10 = StrToID(v9);
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    if ( Descendent )
    {
      MouseFocused = DirectUI::Element::GetMouseFocused(this);
      Pressed = DirectUI::TouchButton::GetPressed(this);
      if ( !MouseFocused || (v14 = 20358LL, Pressed) )
        v14 = 20349LL;
      v15 = ColorFromEnumI(v14);
      DirectUI::Element::SetForegroundColor(Descendent, v15);
    }
    if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::TouchButton::PressedProp) )
    {
      trigger.m_pde = 0LL;
      Bool = DirectUI::Value::GetBool(pvNew);
      DirectUI::DuiPVLTrigger::TriggerTap(&trigger, this, 5 - Bool, 0LL, 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
    }
  }
  DirectUI::TouchButton::OnPropertyChanged(this, ppi, iIndex, pvOld, pvNew);
}
