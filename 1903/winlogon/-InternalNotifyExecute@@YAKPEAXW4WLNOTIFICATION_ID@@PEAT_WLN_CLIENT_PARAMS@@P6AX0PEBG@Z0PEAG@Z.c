/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140019170
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001280 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400019D0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005830 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FAE0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021A10 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023A60 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025D30 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E214 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E300 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400641F0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140064570 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140064A30 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006C6E0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006CA70 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140003818 (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x14001A150 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001A850 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14001ACA0 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001C140 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyReportEvent @ 0x140030E28 (NotifyReportEvent.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     WPP_SF_SS @ 0x14005E168 (WPP_SF_SS_ea_14005E168.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x140081A5C (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x140081FCC (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x1400820FC (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     WPP_SF_SSl @ 0x140082344 (WPP_SF_SSl.c)
 */

__int64 __fastcall InternalNotifyExecute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        void (__fastcall *a4)(_QWORD, unsigned __int16 *),
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r15
  int v8; // r14d
  unsigned int v9; // r13d
  unsigned int v10; // edi
  CMachine *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rsi
  const wchar_t *v14; // rcx
  _WORD *v15; // rdi
  __int64 v16; // rdx
  struct _NOTIFICATION_CLIENT_DEF *v17; // rcx
  unsigned int v18; // r9d
  void (__fastcall *v19)(_QWORD, unsigned __int16 *); // rdi
  unsigned int v20; // eax
  int v21; // r14d
  __int64 v22; // r13
  int v23; // edi
  _TP_TIMER *v24; // rcx
  unsigned int v25; // eax
  _TP_TIMER *v26; // rcx
  _FILETIME v27; // rcx
  unsigned __int64 v28; // rdx
  _WORD *v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // ebx
  int v33; // edi
  _WORD *v34; // rdi
  REGHANDLE v35; // r8
  __int64 v36; // rax
  _WORD *v37; // rdi
  __int64 v38; // rax
  _FILETIME v39; // rcx
  unsigned __int64 v40; // rdx
  unsigned int v41; // eax
  DWORD v42; // kr00_4
  unsigned int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // rdx
  int v46; // r8d
  CMachine *v47; // rcx
  unsigned int v49; // [rsp+40h] [rbp-438h] BYREF
  int v50; // [rsp+44h] [rbp-434h] BYREF
  unsigned int v51; // [rsp+48h] [rbp-430h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-42Ch] BYREF
  DWORD cbData; // [rsp+50h] [rbp-428h] BYREF
  int v54; // [rsp+54h] [rbp-424h]
  HKEY hKey; // [rsp+58h] [rbp-420h] BYREF
  int v56; // [rsp+60h] [rbp-418h]
  int v57; // [rsp+64h] [rbp-414h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-410h] BYREF
  _FILETIME v59; // [rsp+70h] [rbp-408h] BYREF
  unsigned int v60; // [rsp+78h] [rbp-400h] BYREF
  DWORD Type; // [rsp+80h] [rbp-3F8h] BYREF
  int v62; // [rsp+88h] [rbp-3F0h] BYREF
  int v63; // [rsp+90h] [rbp-3E8h] BYREF
  unsigned int v64; // [rsp+98h] [rbp-3E0h] BYREF
  int v65; // [rsp+A0h] [rbp-3D8h] BYREF
  int v66; // [rsp+A8h] [rbp-3D0h]
  int v67; // [rsp+B0h] [rbp-3C8h] BYREF
  unsigned __int64 v68; // [rsp+B8h] [rbp-3C0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+C0h] [rbp-3B8h] BYREF
  void (__fastcall *v70)(_QWORD, unsigned __int16 *); // [rsp+C8h] [rbp-3B0h]
  char v71[8]; // [rsp+D0h] [rbp-3A8h] BYREF
  _FILETIME v72; // [rsp+D8h] [rbp-3A0h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-398h]
  __int64 v74; // [rsp+E8h] [rbp-390h]
  _FILETIME v75; // [rsp+F0h] [rbp-388h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+100h] [rbp-378h] BYREF
  char v77; // [rsp+21Ah] [rbp-25Eh]
  __int64 v78; // [rsp+220h] [rbp-258h] BYREF
  __int64 v79; // [rsp+228h] [rbp-250h]
  __int64 v80; // [rsp+230h] [rbp-248h]
  const wchar_t *v81; // [rsp+238h] [rbp-240h]
  __int64 v82; // [rsp+240h] [rbp-238h]
  __int64 v83; // [rsp+248h] [rbp-230h]
  _QWORD v84[2]; // [rsp+250h] [rbp-228h] BYREF
  _QWORD v85[2]; // [rsp+260h] [rbp-218h] BYREF
  _QWORD v86[3]; // [rsp+270h] [rbp-208h] BYREF
  int v87; // [rsp+288h] [rbp-1F0h]
  int v88; // [rsp+28Ch] [rbp-1ECh]
  _QWORD v89[3]; // [rsp+290h] [rbp-1E8h] BYREF
  int v90; // [rsp+2A8h] [rbp-1D0h]
  int v91; // [rsp+2ACh] [rbp-1CCh]
  _QWORD v92[3]; // [rsp+2B0h] [rbp-1C8h] BYREF
  int v93; // [rsp+2C8h] [rbp-1B0h]
  int v94; // [rsp+2CCh] [rbp-1ACh]
  _QWORD v95[5]; // [rsp+2D0h] [rbp-1A8h] BYREF
  int v96; // [rsp+2F8h] [rbp-180h]
  int v97; // [rsp+2FCh] [rbp-17Ch]
  unsigned __int16 v98[24]; // [rsp+300h] [rbp-178h] BYREF
  unsigned __int16 v99[128]; // [rsp+330h] [rbp-148h] BYREF

  v70 = a4;
  v74 = a3;
  v6 = (int)a2;
  v73 = a6;
  v49 = 0;
  v51 = 0;
  v50 = 1;
  v8 = (a2 & 0xFFFFFFFD) == 0;
  v54 = v8;
  if ( !a1 || *(_DWORD *)a1 != 88 || a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  v60 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Start) )
  {
    v84[0] = &v60;
    v84[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v84);
  }
  if ( (int)v6 <= 3 && (!(_DWORD)v6 || (int)v6 > 1) && !dword_1400B7458 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    dword_1400B7458 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v77 == 1 )
    {
      v33 = 16;
      dword_1400B7458 = 16;
    }
    else
    {
      v33 = 16;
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
            79LL,
            &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
            *(unsigned int *)Data);
        }
        dword_1400B7458 = *(_DWORD *)Data;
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
          v33 = 64;
        dword_1400B7458 = v33;
      }
      RegCloseKey(hKey);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v9 = 0;
  v57 = 0;
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
LABEL_12:
  while ( 2 )
  {
    if ( v10 >= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
    {
      if ( v11 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 1) == 0 || *((_BYTE *)v11 + 25) < 4u )
      {
        v32 = v51;
      }
      else
      {
        v32 = v51;
        WPP_SF_d(*((_QWORD *)v11 + 2), 88LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v51);
      }
      v49 = v32;
      goto LABEL_157;
    }
    v78 = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    v81 = 0LL;
    v82 = 0LL;
    v83 = 0LL;
    SystemTimeAsFileTime = 0LL;
    v59 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    LODWORD(v79) = v6;
    LODWORD(v78) = 1;
    v12 = *(_QWORD *)(a1 + 24);
    v13 = 8LL * v10;
    v14 = *(const wchar_t **)(v13 + *(_QWORD *)(v12 + 16 * v6 + 8));
    if ( !v14 || !*v14 )
      v14 = L"(null)";
    v81 = v14;
    LODWORD(v80) = 2;
    v15 = *(_WORD **)(v13 + *(_QWORD *)(v12 + 16 * v6 + 8));
    v62 = v6;
    if ( !v15 )
      v15 = &unk_1400952E8;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start) )
    {
      v86[0] = &v62;
      v86[1] = 4LL;
      v30 = -1LL;
      do
        ++v30;
      while ( v15[v30] );
      v86[2] = v15;
      v87 = 2 * v30 + 2;
      v88 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v86);
    }
    v16 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(v13 + *(_QWORD *)(v16 + 16 * v6 + 8));
    *(_DWORD *)(a1 + 72) = -1;
    GetSubscriberDisplayName(
      (struct _NOTIFICATION_CLIENT_DEF *)a1,
      *(struct _NOTIFICATION_COMPONENT **)(v13 + *(_QWORD *)(v16 + 16 * v6 + 8)));
    v19 = v70;
    if ( v70 && (unsigned int)dword_1400B7458 >= 0x20 )
    {
      ConstructInitialMessageForSubscriber(
        v17,
        *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v13),
        v99,
        v18);
      v19(0LL, v99);
    }
    v20 = ConnectToSubscriber(
            (struct _NOTIFICATION_CLIENT_DEF *)a1,
            *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v13),
            v8,
            &v51,
            &v50,
            (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
    v49 = v20;
    *(_DWORD *)(a1 + 72) = v20;
    if ( !v20 )
    {
      v21 = 0;
      v66 = 0;
      v22 = 8LL * v9;
      while ( 1 )
      {
        v99[0] = 0;
        v23 = 0;
        v56 = 0;
        *(_DWORD *)(a1 + 76) = 0;
        v24 = *(_TP_TIMER **)(a1 + 80);
        if ( v24 )
        {
          DueTime.QuadPart = -600000000LL;
          TpSetTimer(v24, &DueTime, 0, 0);
        }
        v25 = CallNotificationSubscriber(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22),
                (unsigned int)v6,
                v74,
                v99,
                v73);
        v49 = v25;
        v26 = *(_TP_TIMER **)(a1 + 80);
        if ( v26 )
        {
          TpSetTimer(v26, 0LL, 0, 0);
          TpWaitForTimer(*(PTP_TIMER *)(a1 + 80), 1u);
          v25 = v49;
        }
        if ( *(_DWORD *)(a1 + 76) )
        {
          v42 = GetTickCount() - *(_DWORD *)(a1 + 76);
          RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)a1, 0);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              12,
              (unsigned int)off_14008C840,
              *(_QWORD *)(a1 + 56),
              (__int64)off_14008C840[*(int *)(a1 + 48)],
              v42 / 0x3E8);
          }
          v98[0] = 0;
          StringCchPrintfW(v98, 0x14uLL, L"%ld", v42 / 0x3E8);
          NotifyReportEvent(2LL, 2147489654LL, 4LL, v71, 3, *(_QWORD *)(a1 + 56));
          v25 = v49;
        }
        *(_DWORD *)(a1 + 72) = v25;
        if ( !v25 )
          goto LABEL_30;
        if ( v25 > 0x6BA )
          break;
        if ( v25 == 1722 )
          goto LABEL_86;
        v43 = v25 - 997;
        if ( v43 )
        {
          v44 = v43 - 705;
          if ( !v44 || v44 == 15 )
          {
LABEL_86:
            v50 = 0;
            if ( v21 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
              }
              FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22));
              v41 = ConnectToSubscriber(
                      (struct _NOTIFICATION_CLIENT_DEF *)a1,
                      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22),
                      v54,
                      &v51,
                      &v50,
                      (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
              v49 = v41;
              *(_DWORD *)(a1 + 72) = v41;
              if ( !v41 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
                }
                v23 = 1;
                v56 = 1;
              }
              v21 = 1;
              v66 = 1;
            }
            goto LABEL_30;
          }
LABEL_118:
          v50 = 0;
LABEL_30:
          if ( !v23 )
          {
            v27 = v59;
            if ( !*(_QWORD *)&v59 )
            {
              GetSystemTimeAsFileTime(&v75);
              v27 = v75;
            }
            v28 = (*(_QWORD *)&v27 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
            v68 = v28;
            if ( v28 > 0x7FFFFFFF )
              LODWORD(v28) = 0x7FFFFFFF;
            LODWORD(v83) = v28;
            LODWORD(v82) = 1;
            WinSqmAddToStream(0LL, 6416LL, 3LL, &v78);
            v29 = *(_WORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22);
            v67 = v6;
            if ( !v29 )
              v29 = &unk_1400952E8;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop) )
            {
              v92[0] = &v67;
              v92[1] = 4LL;
              v31 = -1LL;
              do
                ++v31;
              while ( v29[v31] );
              v92[2] = v29;
              v93 = 2 * v31 + 2;
              v94 = 0;
              EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v92);
            }
            v8 = v54;
            if ( !v49 )
            {
LABEL_40:
              v11 = WPP_GLOBAL_Control;
              goto LABEL_41;
            }
            v45 = 2147489652LL;
            if ( !v54 )
              v45 = 2147489649LL;
            NotifyReportEvent(
              2LL,
              v45,
              4LL,
              &v49,
              1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22));
            FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22));
            if ( v8 && !v50 )
            {
              v47 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_SSl(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  85,
                  v46,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22),
                  (__int64)off_14008C840[v6],
                  v49);
                v47 = WPP_GLOBAL_Control;
              }
              if ( !v51 || v51 == 1753 )
              {
                if ( v47 != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)v47 + 28) & 1) != 0
                  && *((_BYTE *)v47 + 25) >= 4u )
                {
                  WPP_SF_dd(*((_QWORD *)v47 + 2), 86LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids, v51, v49);
                }
                v51 = v49;
                *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
              }
              goto LABEL_157;
            }
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                87,
                v46,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22),
                (__int64)off_14008C840[v6],
                v49);
              goto LABEL_40;
            }
LABEL_41:
            v9 = v57 + 1;
            v57 = v9;
            v10 = v9;
            goto LABEL_12;
          }
        }
        else
        {
          WLEventWrite(
            (const struct _EVENT_DESCRIPTOR *)v26,
            v6,
            *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22),
            v99);
          if ( v99[0] )
            v70(0LL, v99);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              81,
              (unsigned int)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v22),
              (__int64)v99);
          }
          v56 = 1;
        }
      }
      if ( v25 >= 0x6BE && (v25 <= 0x6BF || v25 == 1753) )
        goto LABEL_86;
      goto LABEL_118;
    }
    v34 = *(_WORD **)(v13 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8));
    v64 = v20;
    v63 = v6;
    if ( !v34 )
      v34 = &unk_1400952E8;
    v35 = g_TraceRegHandle;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed) )
      {
        v95[0] = &v63;
        v95[1] = 4LL;
        v95[2] = &v64;
        v95[3] = 4LL;
        v36 = -1LL;
        do
          ++v36;
        while ( v34[v36] );
        v95[4] = v34;
        v96 = 2 * v36 + 2;
        v97 = 0;
        EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed, 3u, (PEVENT_DATA_DESCRIPTOR)v95);
      }
      v35 = g_TraceRegHandle;
    }
    v37 = *(_WORD **)(v13 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8));
    v65 = v6;
    if ( !v37 )
      v37 = &unk_1400952E8;
    if ( v35 && EtwEventEnabled(v35, &WLEvt_NotifySubscriber_Stop) )
    {
      v89[0] = &v65;
      v89[1] = 4LL;
      v38 = -1LL;
      do
        ++v38;
      while ( v37[v38] );
      v89[2] = v37;
      v90 = 2 * v38 + 2;
      v91 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v89);
    }
    v39 = v59;
    if ( !*(_QWORD *)&v59 )
    {
      GetSystemTimeAsFileTime(&v59);
      v39 = v59;
      if ( !*(_QWORD *)&v59 )
      {
        GetSystemTimeAsFileTime(&v72);
        v39 = v72;
      }
    }
    v40 = (*(_QWORD *)&v39 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
    hKey = (HKEY)v40;
    if ( v40 > 0x7FFFFFFF )
      LODWORD(v40) = 0x7FFFFFFF;
    LODWORD(v83) = v40;
    LODWORD(v82) = 1;
    WinSqmAddToStream(0LL, 6416LL, 3LL, &v78);
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(8LL * v9 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8));
    if ( v50 )
    {
      v11 = WPP_GLOBAL_Control;
      v57 = ++v9;
      v10 = v9;
      continue;
    }
    break;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
  }
LABEL_157:
  LODWORD(v68) = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      v85[0] = &v68;
      v85[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v85);
    }
  }
  return v49;
}
