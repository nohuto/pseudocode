/*
 * XREFs of ?ShowError@ProgressTile@@QEAAJXZ @ 0x1803A95F4
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A58C0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803A7810 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18013B158 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801FA248 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413100 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ProgressTile::ShowError(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int v4; // eax
  int v5; // ebx
  wchar_t *pszError; // r8
  int v7; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  unsigned int Color; // eax
  unsigned int v11; // eax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rsi
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbp
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  const _GUID *v18; // r8
  int v19; // eax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  DirectUI::DuiPVLTrigger trigger; // [rsp+48h] [rbp+10h] BYREF

  v2 = StrToID(L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  DirectUI::Element::SetLayoutPos(Descendent, -3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pszError = this->_rsInfo.pszError;
    if ( pszError )
    {
      v7 = DUI_SetDescendentElementText(this, L"eErrorString", pszError, 0LL);
    }
    else
    {
      v8 = StrToID(L"eErrorString");
      v9 = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetLayoutPos(v9, -3);
    }
    v5 = v7;
    if ( v7 >= 0 )
    {
      Color = CImmersiveColor::GetColor(0x2Du);
      v5 = DirectUI::Element::SetBackgroundColor(this, Color);
      if ( v5 >= 0 )
      {
        v11 = CImmersiveColor::GetColor(0x100u);
        v5 = DirectUI::Element::SetForegroundColor(this, v11);
        if ( v5 >= 0 )
        {
          v5 = DirectUI::Element::SetActive(this, 0);
          if ( v5 >= 0 )
          {
            trigger.m_pde = 0LL;
            v12 = StrToID(L"eErrorContainer");
            v13 = DirectUI::Element::FindDescendent(this, v12);
            v14 = StrToID(L"eTileContainer");
            v15 = DirectUI::Element::FindDescendent(this, v14);
            if ( DirectUI::DuiPVLTrigger::EnsureObject(&trigger) < 0
              || trigger.m_pde->TriggerExpand(trigger.m_pde, v15, v13, 1, &this->_dwExpandCookie) < 0 )
            {
              v16 = StrToID(L"eErrorContainer");
              v17 = DirectUI::Element::FindDescendent(this, v16);
              DirectUI::Element::SetLayoutPos(v17, 1);
              v5 = v19;
              if ( v19 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_RunningShareEntry_Expand, v18);
            }
            v20 = StrToID(L"eErrorCancel");
            v21 = DirectUI::Element::FindDescendent(this, v20);
            v21->SetKeyFocus(v21);
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
