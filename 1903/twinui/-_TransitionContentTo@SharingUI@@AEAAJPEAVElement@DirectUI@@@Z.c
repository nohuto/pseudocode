/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803B0D1C
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803AF8E0 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803B03B4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1803A6E00 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___ @ 0x1803AB984 (ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1803B1054 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

__int64 __fastcall SharingUI::_TransitionContentTo(SharingUI *this, DirectUI::Element *peTo)
{
  int v2; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  const SharingUI::_TransitionContentTo::__l8::<lambda_ae7cee0666540cb5f253c17b5fdbef9b> *v7; // rdx
  DirectUI::Element *v8; // rbx
  const _GUID *v9; // r8
  const _GUID *v10; // r8
  bool v11; // r9
  int v12; // eax
  DirectUI::Element *peCurrentContent; // rdx
  bool v14; // bl
  const _GUID *v15; // r8
  DirectUI::Element *v16; // rcx
  bool v18; // [rsp+30h] [rbp-28h]
  DirectUI::DuiPVLTrigger trig; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( peTo != this->_peCurrentContent )
  {
    v5 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v8 = Descendent;
    if ( this->_dwTransitionContentCookie )
    {
      ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b_(Descendent, v7);
      this->_dwTransitionContentCookie = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_TransitionContent_Stop, v9);
    }
    v2 = DirectUI::Element::Add(v8, peTo);
    if ( v2 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(peTo, -1);
      v2 = v12;
      if ( v12 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_TransitionContent_Start, v10);
        peCurrentContent = this->_peCurrentContent;
        if ( !peCurrentContent
          || (trig.m_pde = 0LL,
              v14 = DirectUI::DuiPVLTrigger::TriggerCrossfade(
                      &trig,
                      peCurrentContent,
                      peTo,
                      v11,
                      1,
                      1,
                      v18,
                      &this->_dwTransitionContentCookie) >= 0,
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trig),
              !v14) )
        {
          v2 = DirectUI::Element::SetVisible(peTo, 1);
          if ( v2 >= 0 )
          {
            v16 = this->_peCurrentContent;
            if ( v16 )
            {
              DirectUI::Element::DestroyAll(v16, 0);
              this->_peCurrentContent = 0LL;
            }
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_TransitionContent_Stop, v15);
        }
        if ( v2 >= 0 )
        {
          this->_peCurrentContent = peTo;
          SharingUI::_UpdateAccName(this);
        }
      }
    }
  }
  return (unsigned int)v2;
}
