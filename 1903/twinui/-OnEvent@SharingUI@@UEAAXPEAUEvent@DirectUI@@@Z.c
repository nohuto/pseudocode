/*
 * XREFs of ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180120874 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     WPP_SF_qd @ 0x18038B67C (WPP_SF_qd.c)
 *     WPP_SF_q @ 0x180396B18 (WPP_SF_q.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A58C0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE468 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE734 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803AE81C (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803AEC14 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF0A4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803B05F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803B0804 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803B0C9C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803B0EB8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x1803B12B4 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnEvent(SharingUI *this, DirectUI::Event *pEvent)
{
  UID *p_uidType; // r14
  const _GUID *v5; // r8
  int peTarget_high; // eax
  const _EVENT_DESCRIPTOR *v7; // rdx
  unsigned __int16 ID; // bx
  const unsigned __int8 *address; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::IClassInfo *v12; // rbx
  DirectUI::IClassInfo *v13; // rbx
  const unsigned __int8 *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  HRESULT v17; // ebx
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
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
        goto LABEL_48;
      v7 = &Share_TransitionView_Stop;
      goto LABEL_36;
    }
    this->_dwTransitionContentCookie = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v7 = &Share_TransitionContent_Stop;
LABEL_36:
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, v5);
    }
  }
  else
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(p_uidType, &rhs)
      && (ID = DirectUI::Element::GetID(pEvent->peTarget), ID == (unsigned __int16)StrToID(L"eSelectorButton")) )
    {
      SharingUI::_ShowSelectorFlyout(this, pEvent->peTarget);
    }
    else
    {
      address = p_uidType->_address;
      if ( p_uidType->_address == SharableItemSelectionChangeEvent::SelectionChange._address )
      {
        SharingUI::_SelectSharableItem(this, (unsigned int)pEvent[1].peTarget);
      }
      else if ( address == TileActivatedEvent::TileActivated._address )
      {
        SharingUI::_ActivateApplication(this, pEvent);
      }
      else if ( address == CExtensionListContextMenuBehavior::RefreshExtensionListEvent._address )
      {
        v10 = StrToID(L"eMainList");
        Descendent = DirectUI::Element::FindDescendent(this, v10);
        SharingUI::_EnumApplications(this, Descendent, 0LL);
      }
      else
      {
        rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
        if ( operator==(p_uidType, &rhs) )
        {
          v12 = QuickLinkTile::s_pClassInfo;
          if ( pEvent->peTarget->GetClassInfoW(pEvent->peTarget) == v12 )
          {
            SharingUI::_ActivateShortcut(this, pEvent);
          }
          else
          {
            v13 = FindMoreAppsLink::s_pClassInfo;
            if ( pEvent->peTarget->GetClassInfoW(pEvent->peTarget) != v13 )
              goto LABEL_49;
            SharingUI::_ActivateStore(this);
          }
        }
        else
        {
          v14 = p_uidType->_address;
          if ( p_uidType->_address == SharingUIRefreshEvent::ProgressShownMaximum._address )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xAu,
                WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
                this);
            }
            SharingUI::_ConvertHResultIntoUserMessage(
              this,
              ShareSqmSourceAppErrorType_TimedOutMaximum,
              -2147417825,
              0LL,
              1);
            goto LABEL_48;
          }
          if ( v14 != SharingUIRefreshEvent::ShowProgress._address )
          {
            if ( v14 != SharingUIRefreshEvent::ProgressShownMinimum._address
              && (v14 != SharingUIRefreshEvent::FetchCompleted._address
               || !this->_timerShowProgressMaximum._hAction
               || !this->_timerShowProgress._hAction && this->_timerShowProgressMinimum._hAction) )
            {
              goto LABEL_49;
            }
            v17 = this->_spSharingPlatform.ptr_->GetFetchStatus(this->_spSharingPlatform.ptr_);
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
            {
              WPP_SF_qd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xCu,
                WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
                this);
            }
            if ( v17 != -2147483638 )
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
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
          }
          v15 = StrToID(L"eProgressForSourceQuery");
          v16 = DirectUI::Element::FindDescendent(this, v15);
          SharingUI::_TransitionViewTo(this, v16, 1);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          {
            v7 = &Share_ShowFetchProgress_Start;
            goto LABEL_36;
          }
        }
      }
    }
  }
LABEL_48:
  pEvent->fHandled = 1;
LABEL_49:
  if ( !pEvent->fHandled )
    FlowUIBase::OnEvent(this, pEvent);
}
