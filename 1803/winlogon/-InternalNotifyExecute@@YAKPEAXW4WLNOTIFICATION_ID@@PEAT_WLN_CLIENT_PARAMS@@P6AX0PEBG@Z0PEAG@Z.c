/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC
 * Callers:
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140013DC0 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140013EA8 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018520 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019140 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400194D0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019910 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019C10 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CBF0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026240 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026650 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400283A0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A7A0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004AAC0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ??0Timer@@QEAA@H@Z @ 0x140017220 (--0Timer@@QEAA@H@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140017244 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140017494 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     WPP_SF_SS @ 0x14002D14C (WPP_SF_SS_ea_14002D14C.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140058390 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400588F0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x140058E20 (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140058F3C (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140058FAC (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z @ 0x14005A430 (-ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z @ 0x14005A578 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x14005A648 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x14005A734 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 *     NotifyReportEvent @ 0x14005BBF0 (NotifyReportEvent.c)
 *     WPP_SF_SSl @ 0x14005BE84 (WPP_SF_SSl.c)
 */

__int64 __fastcall InternalNotifyExecute(__int64 a1, int a2, _DWORD *a3, __int64 a4, __int64 a5, unsigned __int16 *a6)
{
  __int64 v6; // r15
  unsigned int v8; // r14d
  int v9; // r13d
  int v10; // edi
  int v11; // eax
  unsigned int v12; // r12d
  CMachine *v13; // rcx
  __int64 v14; // r8
  const wchar_t *v15; // rcx
  __int64 v16; // rdx
  struct _NOTIFICATION_CLIENT_DEF *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // r9
  int v20; // r13d
  __int64 v21; // r14
  int v22; // r12d
  _TP_TIMER *v23; // rcx
  const struct _EVENT_DESCRIPTOR *v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // eax
  int v27; // r8d
  CMachine *v28; // rcx
  unsigned int v30; // [rsp+30h] [rbp-2F8h] BYREF
  int v31; // [rsp+34h] [rbp-2F4h] BYREF
  unsigned int v32; // [rsp+38h] [rbp-2F0h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-2ECh] BYREF
  DWORD cbData; // [rsp+40h] [rbp-2E8h] BYREF
  int v35; // [rsp+44h] [rbp-2E4h]
  int v36; // [rsp+48h] [rbp-2E0h]
  int v37; // [rsp+4Ch] [rbp-2DCh]
  HKEY hKey; // [rsp+50h] [rbp-2D8h] BYREF
  DWORD Type; // [rsp+58h] [rbp-2D0h] BYREF
  int v40; // [rsp+5Ch] [rbp-2CCh]
  __int64 v41; // [rsp+60h] [rbp-2C8h]
  LARGE_INTEGER DueTime; // [rsp+68h] [rbp-2C0h] BYREF
  unsigned __int16 *v43; // [rsp+70h] [rbp-2B8h]
  _DWORD *v44; // [rsp+78h] [rbp-2B0h]
  _BYTE v45[16]; // [rsp+80h] [rbp-2A8h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+90h] [rbp-298h] BYREF
  char v47; // [rsp+1AAh] [rbp-17Eh]
  _DWORD v48[6]; // [rsp+1B0h] [rbp-178h] BYREF
  const wchar_t *v49; // [rsp+1C8h] [rbp-160h]
  int v50; // [rsp+1D0h] [rbp-158h]
  int v51; // [rsp+1D8h] [rbp-150h]
  unsigned __int16 v52[128]; // [rsp+1E0h] [rbp-148h] BYREF

  v41 = a4;
  v44 = a3;
  v6 = a2;
  v43 = a6;
  v8 = 0;
  v30 = 0;
  v32 = 0;
  v31 = 1;
  v9 = (a2 & 0xFFFFFFFD) == 0;
  v35 = v9;
  if ( !a1 || *(_DWORD *)a1 != 88 || (unsigned int)a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  WLEventWrite(&WLEvt_NotifyExecute_Start, a2);
  if ( (!(_DWORD)v6 || (unsigned int)(v6 - 2) <= 1) && !dword_1400918C0 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    dword_1400918C0 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    v10 = 16;
    if ( GetVersionExW(&VersionInformation) )
    {
      v11 = dword_1400918C0;
      if ( v47 == 1 )
        v11 = 16;
      dword_1400918C0 = v11;
    }
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 1u, &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
            *(int *)Data);
        }
        dword_1400918C0 = *(_DWORD *)Data;
      }
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            1u,
            &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"VerboseStatus", 0LL, &Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v10 = 64;
        dword_1400918C0 = v10;
      }
      RegCloseKey(hKey);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v12 = 0;
  v37 = 0;
  v13 = WPP_GLOBAL_Control;
  while ( v8 < *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
  {
    memset_0(v48, 0, 0x30uLL);
    Timer::Timer((Timer *)v45);
    v48[2] = v6;
    v48[0] = 1;
    v14 = *(_QWORD *)(a1 + 24);
    v15 = *(const wchar_t **)(*(_QWORD *)(v14 + 16 * v6 + 8) + 8LL * v8);
    if ( !v15 || !*v15 )
      v15 = L"(null)";
    v49 = v15;
    v48[4] = 2;
    WLEventWrite(
      &WLEvt_NotifySubscriber_Start,
      v6,
      *(const unsigned __int16 **)(*(_QWORD *)(v14 + 16 * v6 + 8) + 8LL * v8));
    v16 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(*(_QWORD *)(v16 + 16 * v6 + 8) + 8LL * v8);
    *(_DWORD *)(a1 + 72) = -1;
    GetSubscriberDisplayName(
      (struct _NOTIFICATION_CLIENT_DEF *)a1,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v16 + 16 * v6 + 8) + 8LL * v8));
    if ( v41 && (unsigned int)dword_1400918C0 >= 0x20 )
    {
      ConstructInitialMessageForSubscriber(
        v17,
        *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
        v52);
      _guard_dispatch_icall_fptr();
    }
    v18 = ConnectToSubscriber(
            (struct _NOTIFICATION_CLIENT_DEF *)a1,
            *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
            v9,
            &v32,
            &v31,
            (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
    v30 = v18;
    *(_DWORD *)(a1 + 72) = v18;
    if ( !v18 )
    {
      v20 = 0;
      v40 = 0;
      v21 = v12;
      do
      {
        v52[0] = 0;
        v22 = 0;
        v36 = 0;
        *(_DWORD *)(a1 + 76) = 0;
        v23 = *(_TP_TIMER **)(a1 + 80);
        if ( v23 )
        {
          DueTime.QuadPart = -600000000LL;
          TpSetTimer(v23, &DueTime, 0, 0);
        }
        v30 = CallNotificationSubscriber(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21),
                v6,
                v44,
                (__int64)v52,
                v43);
        ResetHungSubscriberWarning((struct _NOTIFICATION_CLIENT_DEF *)a1);
        v25 = v30;
        *(_DWORD *)(a1 + 72) = v30;
        if ( v25 )
        {
          if ( v25 == 997 )
          {
            WLEventWrite(
              v24,
              v6,
              *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21),
              v52);
            if ( v52[0] )
              _guard_dispatch_icall_fptr();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_SS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x51u,
                (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21),
                (__int64)v52);
            }
            v22 = 1;
            v36 = 1;
          }
          else if ( v25 == 1702 || v25 == 1717 || v25 == 1722 || v25 > 0x6BD && (v25 <= 0x6BF || v25 == 1753) )
          {
            v31 = 0;
            if ( v20 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x52u,
                  (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                  *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21));
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x53u,
                  (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                  *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21));
              }
              FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8)
                                                                + 8 * v21));
              v26 = ConnectToSubscriber(
                      (struct _NOTIFICATION_CLIENT_DEF *)a1,
                      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21),
                      v35,
                      &v32,
                      &v31,
                      (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
              v30 = v26;
              *(_DWORD *)(a1 + 72) = v26;
              if ( !v26 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_S(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x54u,
                    (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
                    *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21));
                }
                v22 = 1;
                v36 = 1;
              }
              v20 = 1;
              v40 = 1;
            }
          }
          else
          {
            v31 = 0;
          }
        }
      }
      while ( v22 );
      v51 = Timer::ElapsedULONG((Timer *)v45);
      v50 = 1;
      WinSqmAddToStream(0LL, 6416LL, 3LL, v48);
      WLEventWrite(
        &WLEvt_NotifySubscriber_Stop,
        v6,
        *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21));
      v9 = v35;
      if ( v30 )
      {
        NotifyReportEvent(
          2LL,
          v35 != 0 ? -2147477644 : -2147477647,
          4LL,
          &v30,
          1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21));
        FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21));
        if ( v9 && !v31 )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              85,
              v27,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21),
              (__int64)off_14006F8D0[v6],
              v30);
            v28 = WPP_GLOBAL_Control;
          }
          if ( !v32 || v32 == 1753 )
          {
            if ( v28 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v28 + 28) & 1) != 0 && *((_BYTE *)v28 + 25) >= 4u )
              WPP_SF_dd(*((_QWORD *)v28 + 2), 0x56u, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v32);
            v32 = v30;
            *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
          }
          goto LABEL_102;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SSl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            87,
            v27,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v21),
            (__int64)off_14006F8D0[v6],
            v30);
          goto LABEL_94;
        }
      }
      else
      {
LABEL_94:
        v13 = WPP_GLOBAL_Control;
      }
      v12 = v37;
      goto LABEL_96;
    }
    WLEventWrite(
      *(const struct _EVENT_DESCRIPTOR **)(a1 + 24),
      v6,
      v18,
      *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
    WLEventWrite(
      &WLEvt_NotifySubscriber_Stop,
      v6,
      *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
    Timer::Stop((Timer *)v45);
    v51 = Timer::ElapsedULONG((Timer *)v45);
    v50 = 1;
    WinSqmAddToStream(0LL, 6416LL, 3LL, v48);
    v19 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(*(_QWORD *)(v19 + 16 * v6 + 8) + 8LL * v8);
    if ( !v31 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x50u,
          (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
          *(const wchar_t **)(*(_QWORD *)(v19 + 16 * v6 + 8) + 8LL * v8));
      }
      goto LABEL_102;
    }
    v13 = WPP_GLOBAL_Control;
LABEL_96:
    v37 = ++v12;
    v8 = v12;
  }
  if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v13 + 2), 0x58u, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v32);
  v30 = v32;
LABEL_102:
  WLEventWrite(&WLEvt_NotifyExecute_Stop, v6);
  return v30;
}
