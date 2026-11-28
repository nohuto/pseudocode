/*
 * XREFs of ?ShowError@ProgressTile@@QEAAJXZ @ 0x180388924
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180384C70 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180386BC0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x1801197A8 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801E1B0C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803EED50 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ProgressTile::ShowError(const unsigned __int16 **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int v4; // ebx
  const unsigned __int16 *v5; // r8
  int v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  unsigned int Color; // eax
  unsigned int v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rsi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rbp
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  __int64 v17; // r8
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  void *v21; // [rsp+48h] [rbp+10h] BYREF

  v2 = StrToID(L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
  if ( v4 >= 0 )
  {
    v5 = this[51];
    if ( v5 )
    {
      v6 = DUI_SetDescendentElementText((struct DirectUI::Element *)this, L"eErrorString", v5, 0LL);
    }
    else
    {
      v7 = StrToID(L"eErrorString");
      v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
      v6 = DirectUI::Element::SetLayoutPos(v8, -3);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      Color = CImmersiveColor::GetColor(0x2Du);
      v4 = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this, Color);
      if ( v4 >= 0 )
      {
        v10 = CImmersiveColor::GetColor(0x100u);
        v4 = DirectUI::Element::SetForegroundColor((DirectUI::Element *)this, v10);
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetActive((DirectUI::Element *)this, 0);
          if ( v4 >= 0 )
          {
            v21 = 0LL;
            v11 = StrToID(L"eErrorContainer");
            v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
            v13 = StrToID(L"eTileContainer");
            v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
            if ( DirectUI::DuiPVLTrigger::EnsureObject(&v21) < 0
              || (*(int (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, __int64, char *))(*(_QWORD *)v21 + 40LL))(
                   v21,
                   v14,
                   v12,
                   1LL,
                   (char *)this + 472) < 0 )
            {
              v15 = StrToID(L"eErrorContainer");
              v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
              v4 = DirectUI::Element::SetLayoutPos(v16, 1);
              if ( v4 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_RunningShareEntry_Expand, v17);
            }
            v18 = StrToID(L"eErrorCancel");
            v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v18);
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v19 + 168LL))(v19);
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v21);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
