/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002CD60
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140007718 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140009090 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140026A88 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140026B04 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140028798 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     SignalManagerSetSignal @ 0x14002ACF0 (SignalManagerSetSignal.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14002CB74 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14002CEB8 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002CF30 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14003526C (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x1400382AC (IsDwmpNotifyUserLogoffPresent.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400598C0 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14005F2B0 (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x140066528 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x140066DB0 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14006E4C4 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007C64C (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x14007E45C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@wil@.c)
 *     WPP_SF_llq @ 0x14007EA04 (WPP_SF_llq.c)
 */

int __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  unsigned int v6; // ebx
  unsigned int v8; // ecx
  CMachine *v9; // rcx
  __int64 v11; // rcx
  struct _StateMachineSignalData *v12; // rdx
  unsigned int v13; // edx
  CMachine *v14; // rcx
  __int64 v15; // rdx
  CSession *v16; // rcx
  CMachine *v17; // rcx
  __int64 v18; // rdx
  CMachine *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  CSession *v22; // rcx
  int v23; // eax
  const EVENT_DESCRIPTOR *v24; // rcx
  CSession *v25; // rcx
  int SessionProcess; // eax
  CSession *v27; // rcx
  int v28; // eax
  int v29; // [rsp+30h] [rbp-20h] BYREF
  __int16 v30; // [rsp+34h] [rbp-1Ch]
  __int64 v31; // [rsp+38h] [rbp-18h] BYREF
  __int64 v32; // [rsp+40h] [rbp-10h]
  __int64 v33; // [rsp+48h] [rbp-8h]
  int v34; // [rsp+90h] [rbp+40h] BYREF
  int v35; // [rsp+A8h] [rbp+58h] BYREF
  __int16 v36; // [rsp+ACh] [rbp+5Ch]

  v6 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, a3, a1, a2, a3);
  }
  v8 = 1029;
  *a4 = 0;
  if ( a1 > 0x405 )
  {
    switch ( a1 )
    {
      case 0x407u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
        }
        UnlockWindowStation(*((_QWORD *)qword_1400B7DE0 + 12));
        LockWindowStation(*((_QWORD *)qword_1400B7DE0 + 12));
        WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
        return 1;
      case 0x409u:
        LaunchUmfdHostWithVirtualAccount();
        return 1;
      case 0x40Au:
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v6);
        }
        if ( !CSession::IsDwmRequiredInSession(v27) )
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            return 1;
          }
          v18 = 75LL;
          goto LABEL_214;
        }
        if ( !qword_1400B7B70 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
          }
          if ( !(unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            return 1;
          WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
          v28 = DwmpTerminateSessionProcess(1LL);
          v34 = v28;
          if ( v28 < 0
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              77LL,
              &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids,
              (unsigned int)v28);
          }
          WinlogonProvider::DwmpTerminateSessionProcess<long &>((__int64)&v34);
          v24 = &WLEvt_DwmpTerminateSessionProcess_Stop;
          goto LABEL_182;
        }
        v32 = 0x100000000LL;
        break;
      case 0x40Bu:
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v6);
        }
        if ( !CSession::IsDwmRequiredInSession(v25) )
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            return 1;
          }
          v18 = 79LL;
          goto LABEL_214;
        }
        if ( !qword_1400B7B70 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
          }
          if ( !(unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            return 1;
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          SessionProcess = DwmpCreateSessionProcess(0LL);
          v35 = SessionProcess;
          if ( SessionProcess < 0
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              81LL,
              &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids,
              (unsigned int)SessionProcess);
          }
          LOBYTE(v34) = 0;
LABEL_180:
          WinlogonProvider::DwmpCreateSessionProcess<bool,long &>((unsigned __int8 *)&v34, (__int64)&v35);
          v24 = &WLEvt_DwmpCreateSessionProcess_Stop;
LABEL_182:
          WLEventWrite(v24);
          return 1;
        }
        v32 = 1LL;
        break;
      case 0x40Cu:
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v6);
        }
        if ( !CSession::IsDwmRequiredInSession(v22) )
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            return 1;
          }
          v18 = 83LL;
          goto LABEL_214;
        }
        if ( !qword_1400B7B70 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
          }
          if ( !(unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            return 1;
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          v23 = DwmpCreateSessionProcess(v6);
          v35 = v23;
          if ( v23 < 0
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              85LL,
              &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids,
              (unsigned int)v23);
          }
          LOBYTE(v34) = v6 != 0;
          goto LABEL_180;
        }
        LODWORD(v32) = 1;
        HIDWORD(v32) = v6;
        break;
      case 0x40Du:
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v6);
        }
        if ( (unsigned int)CSession::QueryRemoteSessionType(v9) != 8 )
        {
          if ( qword_1400B7B70 )
          {
            v32 = 2LL;
            SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)qword_1400B7B70,
              0xBu,
              *(_QWORD *)(*(_QWORD *)(qword_1400B7B70 + 32) + 88LL),
              &v31);
            return 1;
          }
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1;
          }
          v20 = 88LL;
          v21 = v6;
LABEL_147:
          WPP_SF_d(*((_QWORD *)v19 + 2), v20, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v21);
          return 1;
        }
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          return 1;
        }
        v18 = 87LL;
LABEL_214:
        WPP_SF_d(
          *((_QWORD *)v17 + 2),
          v18,
          &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids,
          *((unsigned int *)qword_1400B7DE0 + 22));
        return 1;
      default:
LABEL_143:
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          return 1;
        }
        v20 = 90LL;
        v21 = a1;
        goto LABEL_147;
    }
    v11 = 11LL;
    goto LABEL_36;
  }
  if ( a1 != 1029 )
  {
    switch ( a1 )
    {
      case 1u:
LABEL_23:
        v8 = a1;
        return WMsgMessageHandler(v8, v6, a3, a4);
      case 0x100u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
        }
        *a4 = 0;
        return 1;
      case 0x400u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v6);
        }
        if ( ((*((_DWORD *)qword_1400B7DE0 + 37) - 1) & 0xFFFFFFFD) != 0 )
        {
          if ( !CSession::IsBoundToConsole(qword_1400B7DE0) )
            v6 = 2;
          if ( v6 == 3 )
          {
            if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext)
              && qword_1400B7DF0 )
            {
              WMsgDisplayOffHandler(1);
            }
          }
          else
          {
            WlInactivityTimeoutHandler((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v6);
          }
        }
        return 1;
      case 0x401u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v6);
        }
        if ( !(unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
        {
          if ( !CSession::IsDwmRequiredInSession(v16) )
          {
            v17 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
            {
              return 1;
            }
            v18 = 72LL;
            goto LABEL_214;
          }
          RecordBlackboxInfo(L"ShellRestart", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          v12 = 0LL;
          v11 = 10LL;
LABEL_38:
          WlStateMachineSetSignal(v11, v12);
          return 1;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          return 1;
        }
        v15 = 73LL;
        break;
      case 0x402u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
        }
        v13 = v6;
        goto LABEL_57;
      case 0x403u:
        goto LABEL_23;
      case 0x404u:
        switch ( v6 )
        {
          case 4u:
            v31 = 0LL;
            v33 = 0LL;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            v32 = 0x200000000LL;
            v11 = 44LL;
LABEL_36:
            v12 = (struct _StateMachineSignalData *)&v31;
            goto LABEL_38;
          case 5u:
            if ( (unsigned int)CMachine::IsSecurePPIEdition(qword_1400B7DD8) )
              return 1;
            v31 = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
            v11 = 13LL;
            LODWORD(v32) = 1;
            goto LABEL_36;
          case 0xFu:
            if ( (`wil::Feature<__WilFeatureTraits_Feature_HotKeyTraceCollection>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
              wil::Feature<__WilFeatureTraits_Feature_HotKeyTraceCollection>::GetCachedFeatureEnabledState();
            v35 = 0;
            v29 = 0;
            LOBYTE(v36) = 2;
            v30 = v36;
            wil_details_FeaturePropertyCache_ReportUsageToService(
              &`wil::Feature<__WilFeatureTraits_Feature_HotKeyTraceCollection>::GetFeaturePropertyCache'::`2'::data,
              19472739LL,
              &v29,
              0LL);
            return 1;
          case 6u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            v13 = -1;
LABEL_57:
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v13);
            return 1;
          case 7u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            v13 = -3;
            goto LABEL_57;
          case 8u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            v13 = -4;
            goto LABEL_57;
          case 9u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            v13 = -5;
            goto LABEL_57;
          case 0xBu:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            v13 = -7;
            goto LABEL_57;
          case 0u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            if ( (unsigned int)(*((_DWORD *)qword_1400B7DE0 + 37) - 1) <= 2
              || (unsigned int)CMachine::IsSecurePPIEdition(qword_1400B7DD8) )
            {
              return 1;
            }
            v12 = 0LL;
            v11 = 3LL;
            goto LABEL_38;
          case 0xCu:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            v13 = -8;
            goto LABEL_57;
          case 0xDu:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
            }
            v13 = -9;
            goto LABEL_57;
        }
        if ( v6 != 14 )
          return 1;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1;
        }
        v15 = 67LL;
        break;
      default:
        goto LABEL_143;
    }
    WPP_SF_(*((_QWORD *)v14 + 2), v15, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
    return 1;
  }
  return WMsgMessageHandler(v8, v6, a3, a4);
}
