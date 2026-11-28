/*
 * XREFs of ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D9D60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1801CAECC (WPP_SF_qd.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D2920 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DA734 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DA9D0 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803DAAB4 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803DAEC4 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803DB350 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803DC7A8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803DC990 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803DCDC0 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803DCFDC (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x1803DD340 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnEvent(SharingUI *this, DirectUI::Event *pEvent)
{
  UID *p_uidType; // r14
  int peTarget_high; // eax
  const _EVENT_DESCRIPTOR *v6; // rdx
  unsigned __int16 ID; // bx
  const unsigned __int8 *address; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::IClassInfo *v11; // rbx
  DirectUI::IClassInfo *v12; // rbx
  const unsigned __int8 *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  int v16; // ebx
  UID *(__fastcall *rhs)(UID *); // [rsp+48h] [rbp+10h] BYREF

  p_uidType = &pEvent->uidType;
  rhs = (UID *(__fastcall *)(UID *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==(&pEvent->uidType, &rhs) && pEvent->nStage == 4 )
  {
    peTarget_high = HIDWORD(pEvent[1].peTarget);
    if ( peTarget_high != this->_dwTransitionContentCookie )
    {
      if ( peTarget_high != this->_dwTransitionViewCookie )
        goto LABEL_49;
      this->_dwTransitionViewCookie = 0;
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_48;
      v6 = &Share_TransitionView_Stop;
      goto LABEL_6;
    }
    this->_dwTransitionContentCookie = 0;
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v6 = &Share_TransitionContent_Stop;
LABEL_6:
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, v6);
    }
  }
  else
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(p_uidType, &rhs) )
    {
      ID = DirectUI::Element::GetID(pEvent->peTarget);
      if ( ID == (unsigned __int16)StrToID(L"eSelectorButton") )
      {
        SharingUI::_ShowSelectorFlyout(this, pEvent->peTarget);
        goto LABEL_48;
      }
    }
    address = p_uidType->_address;
    if ( p_uidType->_address == SharableItemSelectionChangeEvent::SelectionChange._address )
    {
      SharingUI::_SelectSharableItem(this, (unsigned int)pEvent[1].peTarget);
      goto LABEL_48;
    }
    if ( address == TileActivatedEvent::TileActivated._address )
    {
      SharingUI::_ActivateApplication(this, pEvent);
      goto LABEL_48;
    }
    if ( address == CExtensionListContextMenuBehavior::RefreshExtensionListEvent._address )
    {
      v9 = StrToID(L"eMainList");
      Descendent = DirectUI::Element::FindDescendent(this, v9);
      SharingUI::_EnumApplications(this, Descendent, 0LL);
      goto LABEL_48;
    }
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(p_uidType, &rhs) )
    {
      v11 = QuickLinkTile::s_pClassInfo;
      if ( pEvent->peTarget->GetClassInfoW(pEvent->peTarget) == v11 )
      {
        SharingUI::_ActivateShortcut(this, pEvent);
      }
      else
      {
        v12 = FindMoreAppsLink::s_pClassInfo;
        if ( pEvent->peTarget->GetClassInfoW(pEvent->peTarget) != v12 )
          goto LABEL_49;
        SharingUI::_ActivateStore(this);
      }
    }
    else
    {
      v13 = p_uidType->_address;
      if ( p_uidType->_address == SharingUIRefreshEvent::ProgressShownMaximum._address )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids, this);
        }
        SharingUI::_ConvertHResultIntoUserMessage(this, ShareSqmSourceAppErrorType_TimedOutMaximum, -2147417825, 0LL, 1);
        goto LABEL_48;
      }
      if ( v13 != SharingUIRefreshEvent::ShowProgress._address )
      {
        if ( v13 != SharingUIRefreshEvent::ProgressShownMinimum._address
          && (v13 != SharingUIRefreshEvent::FetchCompleted._address
           || !this->_timerShowProgressMaximum._hAction
           || !this->_timerShowProgress._hAction && this->_timerShowProgressMinimum._hAction) )
        {
          goto LABEL_49;
        }
        v16 = this->_spSharingPlatform.ptr_->GetFetchStatus(this->_spSharingPlatform.ptr_);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xCu,
            WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids,
            this,
            v16);
        }
        if ( v16 != -2147483638 )
        {
          SharingUI::_StopTimers(this);
          SharingUI::_UpdateMainView(this);
        }
        goto LABEL_48;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids, this);
      }
      v14 = StrToID(L"eProgressForSourceQuery");
      v15 = DirectUI::Element::FindDescendent(this, v14);
      SharingUI::_TransitionViewTo(this, v15, 1);
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        v6 = &Share_ShowFetchProgress_Start;
        goto LABEL_6;
      }
    }
  }
LABEL_48:
  pEvent->fHandled = 1;
LABEL_49:
  if ( !pEvent->fHandled )
    FlowUIBase::OnEvent(this, pEvent);
}
