/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140052BF0
 * Callers:
 *     <none>
 * Callees:
 *     IsDwmpNotifyUserLogoffPresent @ 0x140003E48 (IsDwmpNotifyUserLogoffPresent.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000CEC8 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14000E4B8 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140014F10 (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_q @ 0x1400160E4 (WPP_SF_q.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x14001D634 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14002A234 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14003B8D8 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400507E0 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140052A80 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140053610 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140061EC0 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 */

int __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  unsigned int v8; // ecx
  __int64 v9; // rcx
  struct _StateMachineSignalData *v10; // rdx
  unsigned int v11; // edx
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  CSession *v14; // rcx
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  const unsigned __int16 *v17; // rdx
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r9
  CMachine *v21; // rcx
  unsigned __int16 v22; // dx
  int v23; // r9d
  CSession *v24; // rcx
  CSession *v25; // rcx
  int SessionProcess; // eax
  CMachine *v27; // rcx
  unsigned __int16 v28; // dx
  const EVENT_DESCRIPTOR *v29; // rcx
  CSession *v30; // rcx
  CSession *v31; // rcx
  int v32; // eax
  __int64 v33; // [rsp+20h] [rbp-20h] BYREF
  __int64 v34; // [rsp+28h] [rbp-18h]
  __int64 v35; // [rsp+30h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids, a3);
  }
  *a4 = 0;
  v8 = 1029;
  if ( a1 <= 0x405 )
  {
    switch ( a1 )
    {
      case 0x405u:
        return WMsgMessageHandler(v8, a2, a3, a4);
      case 1u:
LABEL_123:
        v8 = a1;
        return WMsgMessageHandler(v8, a2, a3, a4);
      case 0x100u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
        }
        *a4 = 0;
        return 1;
      case 0x400u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x42u,
            (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
            a2);
        }
        if ( ((*((_DWORD *)qword_140090F80 + 37) - 1) & 0xFFFFFFFD) != 0 )
        {
          if ( !CSession::IsBoundToConsole(qword_140090F80) )
            a2 = 2;
          if ( a2 == 3 )
          {
            if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled(
                                  (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext,
                                  v17,
                                  v18,
                                  v19)
              && qword_140090F88 )
            {
              WMsgDisplayOffHandler((struct _WLSM_GLOBAL_CONTEXT *)1);
            }
          }
          else
          {
            WlInactivityTimeoutHandler((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, a2);
          }
        }
        return 1;
    }
    if ( a1 != 1025 )
    {
      if ( a1 == 1026 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x40u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
        }
        v11 = a2;
        goto LABEL_35;
      }
      if ( a1 != 1027 )
      {
        if ( a1 == 1028 )
        {
          switch ( a2 )
          {
            case 4u:
              v33 = 0LL;
              v34 = 0LL;
              v35 = 0LL;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x35u,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              v34 = 0x200000000LL;
              v9 = 41LL;
              goto LABEL_20;
            case 5u:
              if ( (unsigned int)CMachine::IsSecurePPIEdition(qword_140090F78) )
                return 1;
              v33 = 0LL;
              v34 = 0LL;
              v35 = 0LL;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x36u,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
              v9 = 13LL;
              LODWORD(v34) = 1;
              goto LABEL_20;
            case 6u:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x37u,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              v11 = -1;
LABEL_35:
              WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v11);
              return 1;
            case 7u:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x38u,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              v11 = -3;
              goto LABEL_35;
            case 8u:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x39u,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              v11 = -4;
              goto LABEL_35;
            case 9u:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Au,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              v11 = -5;
              goto LABEL_35;
            case 0xBu:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Bu,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              v11 = -7;
              goto LABEL_35;
            case 0u:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Cu,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              if ( (unsigned int)(*((_DWORD *)qword_140090F80 + 37) - 1) <= 2
                || (unsigned int)CMachine::IsSecurePPIEdition(qword_140090F78) )
              {
                return 1;
              }
              v10 = 0LL;
              v9 = 3LL;
              goto LABEL_21;
            case 0xCu:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Du,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              v11 = -8;
              goto LABEL_35;
            case 0xDu:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x3Eu,
                  (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
              }
              v11 = -9;
              goto LABEL_35;
          }
          if ( a2 != 14 )
            return 1;
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1;
          }
          v13 = 63;
LABEL_85:
          WPP_SF_(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
          return 1;
        }
        goto LABEL_131;
      }
      goto LABEL_123;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x43u,
        (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
        a2);
    }
    if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        return 1;
      }
      v13 = 69;
      goto LABEL_85;
    }
    if ( CSession::IsDwmRequiredInSession(v14) )
    {
      v10 = 0LL;
      v9 = 10LL;
      goto LABEL_21;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      return 1;
    }
    v16 = 68;
LABEL_206:
    WPP_SF_d(
      *((_QWORD *)v15 + 2),
      v16,
      (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
      *((_DWORD *)qword_140090F80 + 22));
    return 1;
  }
  switch ( a1 )
  {
    case 0x407u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x55u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
      }
      UnlockWindowStation(*((_QWORD *)qword_140090F80 + 12));
      LockWindowStation(*((_QWORD *)qword_140090F80 + 12));
      WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
      return 1;
    case 0x409u:
      LaunchUmfdHostWithVirtualAccount();
      return 1;
    case 0x40Au:
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x46u,
          (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
          a2);
      }
      if ( !CSession::IsDwmRequiredInSession(v31) )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          return 1;
        }
        v16 = 71;
        goto LABEL_206;
      }
      if ( qword_1400916D0 )
      {
        v34 = 0x100000000LL;
        goto LABEL_220;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
      }
      if ( !IsDwmpNotifyUserLogoffPresent() )
        return 1;
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v32 = DwmpTerminateSessionProcess(1LL);
      if ( v32 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x49u,
          (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
          v32);
      }
      v29 = &WLEvt_DwmpTerminateSessionProcess_Stop;
LABEL_173:
      WLEventWrite(v29);
      return 1;
    case 0x40Bu:
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
          a2);
      }
      if ( !CSession::IsDwmRequiredInSession(v30) )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          return 1;
        }
        v16 = 75;
        goto LABEL_206;
      }
      if ( qword_1400916D0 )
      {
        LODWORD(v34) = 1;
LABEL_196:
        HIDWORD(v34) = 0;
        goto LABEL_220;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Cu, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
      }
      if ( !IsDwmpNotifyUserLogoffPresent() )
        return 1;
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
      SessionProcess = DwmpCreateSessionProcess(0LL);
      if ( SessionProcess >= 0 )
        goto LABEL_172;
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_172;
      }
      v28 = 77;
      goto LABEL_171;
  }
  if ( a1 != 1036 )
  {
    if ( a1 != 1037 )
    {
LABEL_131:
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return 1;
      }
      v22 = 86;
      v23 = a1;
      goto LABEL_135;
    }
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x52u,
        (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
        a2);
    }
    if ( !CSession::IsDwmRequiredInSession(v24) )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        return 1;
      }
      v16 = 83;
      goto LABEL_206;
    }
    if ( !qword_1400916D0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1;
      }
      v22 = 84;
      v23 = a2;
LABEL_135:
      WPP_SF_d(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids, v23);
      return 1;
    }
    LODWORD(v34) = 2;
    goto LABEL_196;
  }
  v25 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Eu, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids, a2);
  }
  if ( !CSession::IsDwmRequiredInSession(v25) )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      return 1;
    }
    v16 = 79;
    goto LABEL_206;
  }
  if ( !qword_1400916D0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
    }
    if ( !IsDwmpNotifyUserLogoffPresent() )
      return 1;
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
    SessionProcess = DwmpCreateSessionProcess(a2);
    if ( SessionProcess >= 0 )
      goto LABEL_172;
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v28 = 81;
LABEL_171:
    WPP_SF_d(*((_QWORD *)v27 + 2), v28, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids, SessionProcess);
LABEL_172:
    v29 = &WLEvt_DwmpCreateSessionProcess_Stop;
    goto LABEL_173;
  }
  LODWORD(v34) = 1;
  HIDWORD(v34) = a2;
LABEL_220:
  v9 = 11LL;
LABEL_20:
  v10 = (struct _StateMachineSignalData *)&v33;
LABEL_21:
  WlStateMachineSetSignal(v9, v10);
  return 1;
}
