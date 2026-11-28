/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000F830
 * Callers:
 *     I_WMsgkSendMessage @ 0x14000F7B0 (I_WMsgkSendMessage.c)
 * Callees:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140009440 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000D704 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140010864 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140029720 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14002FD24 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003403C (IsDwmpNotifyUserLogoffPresent.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140049268 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140049370 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14004DAA0 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400523B8 (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_q @ 0x140053584 (WPP_SF_q.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x140056BFC (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140067FA0 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

int __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CSession *v9; // rcx
  __int64 v10; // rdx
  CSession *v11; // rcx
  CSession *v12; // rcx
  __int64 v13; // rdx
  CSession *v14; // rcx
  int v15; // eax
  CSession *v16; // rcx
  int SessionProcess; // eax
  CSession *v18; // rcx
  __int64 v19; // rdx
  CSession *v20; // rcx
  CSession *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // [rsp+20h] [rbp-38h] BYREF
  __int64 v25; // [rsp+28h] [rbp-30h]
  __int64 v26; // [rsp+30h] [rbp-28h]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, a3);
  }
  *a4 = 0;
  if ( a1 == 1037 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, a2);
    }
    if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v13 = 83LL;
LABEL_134:
        WPP_SF_D(
          *((_QWORD *)v12 + 2),
          v13,
          &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids,
          *((unsigned int *)qword_140099CB0 + 22));
      }
      return 1;
    }
    if ( qword_14009A5B8 )
    {
      v25 = 2LL;
      SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
      return 1;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1;
    }
    v22 = 84LL;
    v23 = a2;
LABEL_212:
    WPP_SF_D(*((_QWORD *)v21 + 2), v22, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, v23);
    return 1;
  }
  if ( a1 > 0x400 )
  {
    switch ( a1 )
    {
      case 0x401u:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, a2);
        }
        if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v10 = 69LL;
            goto LABEL_104;
          }
        }
        else
        {
          if ( (unsigned int)CSession::IsDwmRequiredInSession(v11) )
          {
            WlStateMachineSetSignal(0xAu, 0LL);
            return 1;
          }
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v13 = 68LL;
            goto LABEL_134;
          }
        }
        return 1;
      case 0x402u:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
        }
        WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, a2);
        return 1;
      case 0x403u:
      case 0x405u:
        return WMsgMessageHandler(a1, a2, a3, a4);
      case 0x404u:
        switch ( a2 )
        {
          case 4u:
            v24 = 0LL;
            v25 = 0LL;
            v26 = 0LL;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
            }
            v25 = 0x200000000LL;
            WlStateMachineSetSignal(0x28u, (struct _StateMachineSignalData *)&v24);
            break;
          case 5u:
            if ( !(unsigned int)CMachine::IsSecurePPIEdition(qword_140099CA8) )
            {
              v24 = 0LL;
              v25 = 0LL;
              v26 = 0LL;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
              }
              WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
              LODWORD(v25) = 1;
              WlStateMachineSetSignal(0xDu, (struct _StateMachineSignalData *)&v24);
            }
            break;
          case 6u:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFF);
            break;
          case 7u:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFD);
            break;
          case 8u:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFC);
            break;
          case 9u:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFB);
            break;
          case 0xBu:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF9);
            break;
          default:
            if ( a2 )
            {
              switch ( a2 )
              {
                case 0xCu:
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                  {
                    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
                  }
                  WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF8);
                  break;
                case 0xDu:
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                  {
                    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
                  }
                  WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF7);
                  break;
                case 0xEu:
                  v9 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                  {
                    v10 = 63LL;
LABEL_104:
                    WPP_SF_(*((_QWORD *)v9 + 2), v10, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
                  }
                  break;
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
              }
              if ( (unsigned int)(*((_DWORD *)qword_140099CB0 + 37) - 1) > 2
                && !(unsigned int)CMachine::IsSecurePPIEdition(qword_140099CA8) )
              {
                WlStateMachineSetSignal(3u, 0LL);
              }
            }
            break;
        }
        return 1;
      case 0x407u:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
        }
        UnlockWindowStation(*((_QWORD *)qword_140099CB0 + 12));
        LockWindowStation(*((_QWORD *)qword_140099CB0 + 12));
        WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
        return 1;
      case 0x409u:
        LaunchUmfdHostWithVirtualAccount();
        return 1;
      case 0x40Au:
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, a2);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v14) )
        {
          if ( qword_14009A5B8 )
          {
            v25 = 0x100000000LL;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)&v24);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
            }
            if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            {
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
              v15 = DwmpTerminateSessionProcess(1LL);
              if ( v15 < 0
                && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  73LL,
                  &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids,
                  (unsigned int)v15);
              }
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v13 = 71LL;
            goto LABEL_134;
          }
        }
        return 1;
      case 0x40Bu:
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, a2);
        }
        if ( !(unsigned int)CSession::IsDwmRequiredInSession(v16) )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v13 = 75LL;
            goto LABEL_134;
          }
          return 1;
        }
        if ( qword_14009A5B8 )
        {
          v25 = 1LL;
          WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)&v24);
          return 1;
        }
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
        }
        if ( !(unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
          return 1;
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
        SessionProcess = DwmpCreateSessionProcess(0LL);
        if ( SessionProcess < 0 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = 77LL;
            goto LABEL_168;
          }
        }
        goto LABEL_169;
      case 0x40Cu:
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, a2);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v20) )
        {
          if ( qword_14009A5B8 )
          {
            LODWORD(v25) = 1;
            HIDWORD(v25) = a2;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)&v24);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
            }
            if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            {
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
              SessionProcess = DwmpCreateSessionProcess(a2);
              if ( SessionProcess < 0 )
              {
                v18 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v19 = 81LL;
LABEL_168:
                  WPP_SF_D(
                    *((_QWORD *)v18 + 2),
                    v19,
                    &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids,
                    (unsigned int)SessionProcess);
                }
              }
LABEL_169:
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v13 = 79LL;
            goto LABEL_134;
          }
        }
        break;
      default:
        goto LABEL_198;
    }
    return 1;
  }
  if ( a1 == 1024 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, a2);
    }
    if ( ((*((_DWORD *)qword_140099CB0 + 37) - 1) & 0xFFFFFFFD) == 0 )
      return 1;
    if ( (unsigned int)CSession::IsBoundToConsole(qword_140099CB0) )
    {
      if ( a2 == 3 )
      {
        if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext)
          && qword_140099CB8 )
        {
          WMsgDisplayOffHandler(1);
        }
        return 1;
      }
    }
    else
    {
      a2 = 2;
    }
    WlInactivityTimeoutHandler((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, a2);
    return 1;
  }
  if ( a1 != 1 )
  {
    if ( a1 == 256 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
      }
      *a4 = 0;
      return 1;
    }
LABEL_198:
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v22 = 86LL;
      v23 = a1;
      goto LABEL_212;
    }
    return 1;
  }
  return WMsgMessageHandler(a1, a2, a3, a4);
}
