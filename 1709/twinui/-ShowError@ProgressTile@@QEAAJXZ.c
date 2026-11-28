/*
 * XREFs of ?ShowError@ProgressTile@@QEAAJXZ @ 0x1803D5EB0
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D2920 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803D43D0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180183F3C (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180471EEC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ProgressTile::ShowError(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int v4; // ebx
  wchar_t *pszError; // r8
  int v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  unsigned int Color; // eax
  unsigned int v10; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rsi
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rbp
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  DirectUI::DuiPVLTrigger trigger; // [rsp+48h] [rbp+10h] BYREF

  v2 = StrToID(L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
  if ( v4 >= 0 )
  {
    pszError = this->_rsInfo.pszError;
    if ( pszError )
    {
      v6 = DUI_SetDescendentElementText(this, L"eErrorString", pszError, 0LL);
    }
    else
    {
      v7 = StrToID(L"eErrorString");
      v8 = DirectUI::Element::FindDescendent(this, v7);
      v6 = DirectUI::Element::SetLayoutPos(v8, -3);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      Color = CImmersiveColor::GetColor(0x2Du);
      v4 = DirectUI::Element::SetBackgroundColor(this, Color);
      if ( v4 >= 0 )
      {
        v10 = CImmersiveColor::GetColor(0x100u);
        v4 = DirectUI::Element::SetForegroundColor(this, v10);
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetActive(this, 0);
          if ( v4 >= 0 )
          {
            trigger.m_pde = 0LL;
            v11 = StrToID(L"eErrorContainer");
            v12 = DirectUI::Element::FindDescendent(this, v11);
            v13 = StrToID(L"eTileContainer");
            v14 = DirectUI::Element::FindDescendent(this, v13);
            if ( DirectUI::DuiPVLTrigger::EnsureObject(&trigger) < 0
              || trigger.m_pde->TriggerExpand(trigger.m_pde, v14, v12, 1, &this->_dwExpandCookie) < 0 )
            {
              v15 = StrToID(L"eErrorContainer");
              v16 = DirectUI::Element::FindDescendent(this, v15);
              v4 = DirectUI::Element::SetLayoutPos(v16, 1);
              if ( v4 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_RunningShareEntry_Expand);
            }
            v17 = StrToID(L"eErrorCancel");
            v18 = DirectUI::Element::FindDescendent(this, v17);
            v18->SetKeyFocus(v18);
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
