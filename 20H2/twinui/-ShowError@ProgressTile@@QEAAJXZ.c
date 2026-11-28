/*
 * XREFs of ?ShowError@ProgressTile@@QEAAJXZ @ 0x180376444
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803726A0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180374610 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18000BCFC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18001839C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18013D738 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

__int64 __fastcall ProgressTile::ShowError(const unsigned __int16 **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int v4; // eax
  int v5; // ebx
  const unsigned __int16 *v6; // r8
  int v7; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  unsigned int Color; // eax
  unsigned int v11; // eax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rsi
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rbp
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  __int64 v18; // r8
  int v19; // eax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  void *v23; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-20h] BYREF

  v2 = StrToID(L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  DirectUI::Element::SetLayoutPos(Descendent, -3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = this[51];
    if ( v6 )
    {
      v7 = DUI_SetDescendentElementText((struct DirectUI::Element *)this, L"eErrorString", v6, 0LL);
    }
    else
    {
      v8 = StrToID(L"eErrorString");
      v9 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
      DirectUI::Element::SetLayoutPos(v9, -3);
    }
    v5 = v7;
    if ( v7 >= 0 )
    {
      Color = CImmersiveColor::GetColor(0x2Du);
      v5 = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this, Color);
      if ( v5 >= 0 )
      {
        v11 = CImmersiveColor::GetColor(0x100u);
        v5 = DirectUI::Element::SetForegroundColor((DirectUI::Element *)this, v11);
        if ( v5 >= 0 )
        {
          v5 = DirectUI::Element::SetActive((DirectUI::Element *)this, 0);
          if ( v5 >= 0 )
          {
            v23 = 0LL;
            v12 = StrToID(L"eErrorContainer");
            v13 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v12);
            v14 = StrToID(L"eTileContainer");
            v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
            if ( DirectUI::DuiPVLTrigger::EnsureObject(&v23) < 0
              || (*(int (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, __int64, char *))(*(_QWORD *)v23 + 40LL))(
                   v23,
                   v15,
                   v13,
                   1LL,
                   (char *)this + 472) < 0 )
            {
              v16 = StrToID(L"eErrorContainer");
              v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v16);
              DirectUI::Element::SetLayoutPos(v17, 1);
              v5 = v19;
              if ( v19 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &Share_RunningShareEntry_Expand,
                  v18,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v24);
            }
            v20 = StrToID(L"eErrorCancel");
            v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v20);
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v21 + 168LL))(v21);
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v23);
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
