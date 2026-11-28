/*
 * XREFs of ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AC9A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180121654 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     WPP_SF_qd @ 0x18038A6AC (WPP_SF_qd.c)
 *     WPP_SF_q @ 0x180395B78 (WPP_SF_q.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A48A0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD448 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD714 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803AD7FC (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803ADBF4 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AE084 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803AF5D8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803AF7E4 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803AFC7C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803AFE98 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x1803B0294 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnEvent(SharingUI *this, struct DirectUI::Event *a2)
{
  __int64 *v2; // r14
  __int64 v5; // r8
  int v6; // eax
  void *v7; // rdx
  unsigned __int16 ID; // bx
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::IClassInfo *v12; // rbx
  struct DirectUI::IClassInfo *v13; // rbx
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  int v17; // ebx
  int v18; // [rsp+20h] [rbp-18h]
  __int64 (__fastcall *v19)(char *); // [rsp+48h] [rbp+10h] BYREF

  v2 = (__int64 *)((char *)a2 + 8);
  v19 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v19) && *((_DWORD *)a2 + 5) == 4 )
  {
    v6 = *((_DWORD *)a2 + 9);
    if ( v6 != *((_DWORD *)this + 154) )
    {
      if ( v6 != *((_DWORD *)this + 155) )
        goto LABEL_49;
      *((_DWORD *)this + 155) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_48;
      v7 = &Share_TransitionView_Stop;
      goto LABEL_36;
    }
    *((_DWORD *)this + 154) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = &Share_TransitionContent_Stop;
LABEL_36:
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v7, v5);
    }
  }
  else
  {
    v19 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(v2, &v19)
      && (ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2), ID == (unsigned __int16)StrToID(L"eSelectorButton")) )
    {
      SharingUI::_ShowSelectorFlyout(this, *(struct DirectUI::Element **)a2);
    }
    else
    {
      v9 = *v2;
      if ( *v2 == SharableItemSelectionChangeEvent::SelectionChange )
      {
        SharingUI::_SelectSharableItem(this, *((_DWORD *)a2 + 8));
      }
      else if ( v9 == TileActivatedEvent::TileActivated )
      {
        SharingUI::_ActivateApplication(this, a2);
      }
      else if ( v9 == CExtensionListContextMenuBehavior::RefreshExtensionListEvent )
      {
        v10 = StrToID(L"eMainList");
        Descendent = DirectUI::Element::FindDescendent(this, v10);
        SharingUI::_EnumApplications(this, Descendent, 0LL);
      }
      else
      {
        v19 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
        if ( operator==(v2, &v19) )
        {
          v12 = QuickLinkTile::s_pClassInfo;
          if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) == v12 )
          {
            SharingUI::_ActivateShortcut(this, a2);
          }
          else
          {
            v13 = FindMoreAppsLink::s_pClassInfo;
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) != v13 )
              goto LABEL_49;
            SharingUI::_ActivateStore(this);
          }
        }
        else
        {
          v14 = *v2;
          if ( *v2 == SharingUIRefreshEvent::ProgressShownMaximum )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xAu,
                &WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
                this);
            }
            SharingUI::_ConvertHResultIntoUserMessage(this, 4LL, 2147549471LL);
            goto LABEL_48;
          }
          if ( v14 != SharingUIRefreshEvent::ShowProgress )
          {
            if ( v14 != SharingUIRefreshEvent::ProgressShownMinimum
              && (v14 != SharingUIRefreshEvent::FetchCompleted
               || !*((_QWORD *)this + 72)
               || !*((_QWORD *)this + 66) && *((_QWORD *)this + 69)) )
            {
              goto LABEL_49;
            }
            v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 184LL))(*((_QWORD *)this + 27));
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
            {
              v18 = v17;
              WPP_SF_qd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xCu,
                (__int64)&WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
                this,
                v18);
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
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, &WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
          }
          v15 = StrToID(L"eProgressForSourceQuery");
          v16 = DirectUI::Element::FindDescendent(this, v15);
          SharingUI::_TransitionViewTo(this, v16, 1);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v7 = &Share_ShowFetchProgress_Start;
            goto LABEL_36;
          }
        }
      }
    }
  }
LABEL_48:
  *((_BYTE *)a2 + 16) = 1;
LABEL_49:
  if ( !*((_BYTE *)a2 + 16) )
    FlowUIBase::OnEvent(this, a2);
}
