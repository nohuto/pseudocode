/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18038FED0
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18038EA8C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18038F570 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1803861B0 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___ @ 0x18038AC24 (ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x180390214 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

__int64 __fastcall SharingUI::_TransitionContentTo(SharingUI *this, struct DirectUI::Element *a2)
{
  int v2; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  struct DirectUI::Element *v11; // rdx
  bool v12; // bp
  __int64 v13; // r8
  DirectUI::Element *v14; // rcx
  bool v16; // [rsp+30h] [rbp-28h]
  void *v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 != *((struct DirectUI::Element **)this + 75) )
  {
    v5 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v7 = Descendent;
    if ( *((_DWORD *)this + 154) )
    {
      ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b_((__int64)Descendent);
      *((_DWORD *)this + 154) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_TransitionContent_Stop, v8);
    }
    v2 = DirectUI::Element::Add(v7, a2);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetLayoutPos(a2, -1);
      if ( v2 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_TransitionContent_Start, v9);
        v11 = (struct DirectUI::Element *)*((_QWORD *)this + 75);
        v12 = v11 != 0LL;
        if ( v11 )
        {
          v17 = 0LL;
          v12 = DirectUI::DuiPVLTrigger::TriggerCrossfade(&v17, v11, a2, v10, 1, 1, v16, (unsigned int *)this + 154) >= 0;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v17);
        }
        if ( !v12 )
        {
          v2 = DirectUI::Element::SetVisible(a2, 1);
          if ( v2 >= 0 )
          {
            v14 = (DirectUI::Element *)*((_QWORD *)this + 75);
            if ( v14 )
            {
              DirectUI::Element::DestroyAll(v14, 0);
              *((_QWORD *)this + 75) = 0LL;
            }
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_TransitionContent_Stop, v13);
        }
        if ( v2 >= 0 )
        {
          *((_QWORD *)this + 75) = a2;
          SharingUI::_UpdateAccName(this);
        }
      }
    }
  }
  return (unsigned int)v2;
}
