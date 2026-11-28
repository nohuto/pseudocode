/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017DF0
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001AD0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002400 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008670 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000ED00 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000F210 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400118E0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013480 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140031700 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400643C4 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400644B8 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A9C0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006AD50 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B220 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140073DA0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074140 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140004ED8 (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x14001AA10 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001B190 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14001B650 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D7E0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyReportEvent @ 0x14002F0CC (NotifyReportEvent.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400375C8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z @ 0x14003CD74 (-get@-$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140061A28 (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x140061A90 (WPP_SF_dd.c)
 *     WPP_SF_SS @ 0x140064310 (WPP_SF_SS_ea_140064310.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14008BB48 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14008BC48 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x14008BD44 (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14008C320 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x14008C46C (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     WPP_SF_SSl @ 0x14008C6E0 (WPP_SF_SSl.c)
 */

__int64 __fastcall InternalNotifyExecute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        void (__fastcall *a4)(_QWORD, unsigned __int16 *),
        __int64 a5,
        __int64 a6)
{
  signed int v6; // r14d
  int v8; // r12d
  unsigned int v9; // r15d
  unsigned int v10; // edi
  CMachine *v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rsi
  const wchar_t *v15; // rcx
  _WORD *v16; // rdi
  __int64 v17; // rdx
  struct _NOTIFICATION_CLIENT_DEF *v18; // rcx
  unsigned int v19; // r9d
  void (__fastcall *v20)(_QWORD, unsigned __int16 *); // rdi
  unsigned int v21; // eax
  int v22; // r12d
  __int64 v23; // r14
  int v24; // r15d
  _TP_TIMER *v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // r8
  _TP_TIMER *v31; // rcx
  DWORD v32; // edi
  __int64 *v33; // r14
  __int64 v34; // rcx
  __int64 v35; // rsi
  const struct _EVENT_DESCRIPTOR *v36; // rcx
  __int64 v37; // r8
  unsigned int v38; // eax
  _FILETIME v39; // rcx
  unsigned __int64 v40; // rdx
  _WORD *v41; // rdi
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned int v44; // ebx
  int v45; // edi
  _WORD *v46; // rdi
  REGHANDLE v47; // r8
  __int64 v48; // rax
  _WORD *v49; // rdi
  __int64 v50; // rax
  _FILETIME v51; // rcx
  unsigned __int64 v52; // rdx
  unsigned int v53; // eax
  DWORD LastError; // eax
  DWORD v55; // kr00_4
  unsigned int v56; // eax
  unsigned int v57; // eax
  __int64 v58; // rdx
  CMachine *v59; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-488h]
  __int64 v62; // [rsp+30h] [rbp-478h]
  __int64 v63; // [rsp+38h] [rbp-470h]
  unsigned int v64; // [rsp+40h] [rbp-468h] BYREF
  unsigned int v65; // [rsp+44h] [rbp-464h]
  __int64 v66; // [rsp+48h] [rbp-460h] BYREF
  int v67; // [rsp+50h] [rbp-458h] BYREF
  unsigned int v68; // [rsp+54h] [rbp-454h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-450h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-448h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-440h] BYREF
  int v72; // [rsp+6Ch] [rbp-43Ch]
  int v73; // [rsp+70h] [rbp-438h]
  int v74; // [rsp+74h] [rbp-434h]
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-430h] BYREF
  _FILETIME v76; // [rsp+80h] [rbp-428h] BYREF
  unsigned int v77; // [rsp+88h] [rbp-420h] BYREF
  DWORD Type; // [rsp+90h] [rbp-418h] BYREF
  signed int v79; // [rsp+98h] [rbp-410h] BYREF
  signed int v80; // [rsp+A0h] [rbp-408h] BYREF
  unsigned int v81; // [rsp+A8h] [rbp-400h] BYREF
  signed int v82; // [rsp+B0h] [rbp-3F8h] BYREF
  DWORD v83; // [rsp+B8h] [rbp-3F0h] BYREF
  int v84; // [rsp+BCh] [rbp-3ECh]
  unsigned int v85; // [rsp+C0h] [rbp-3E8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+C8h] [rbp-3E0h] BYREF
  void (__fastcall *v87)(_QWORD, unsigned __int16 *); // [rsp+D0h] [rbp-3D8h]
  _FILETIME v88; // [rsp+D8h] [rbp-3D0h] BYREF
  __int64 v89; // [rsp+E0h] [rbp-3C8h] BYREF
  __int64 v90; // [rsp+E8h] [rbp-3C0h] BYREF
  __int64 v91; // [rsp+F0h] [rbp-3B8h] BYREF
  __int64 v92; // [rsp+F8h] [rbp-3B0h]
  __int64 v93; // [rsp+100h] [rbp-3A8h]
  __int64 v94; // [rsp+108h] [rbp-3A0h] BYREF
  __int64 v95; // [rsp+110h] [rbp-398h] BYREF
  __int64 v96; // [rsp+118h] [rbp-390h] BYREF
  _FILETIME v97; // [rsp+120h] [rbp-388h] BYREF
  char v98[8]; // [rsp+128h] [rbp-380h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+130h] [rbp-378h] BYREF
  char v100; // [rsp+24Ah] [rbp-25Eh]
  __int128 v101; // [rsp+250h] [rbp-258h] BYREF
  __int128 v102; // [rsp+260h] [rbp-248h]
  __int128 v103; // [rsp+270h] [rbp-238h]
  _QWORD v104[2]; // [rsp+280h] [rbp-228h] BYREF
  _QWORD v105[2]; // [rsp+290h] [rbp-218h] BYREF
  _QWORD v106[3]; // [rsp+2A0h] [rbp-208h] BYREF
  int v107; // [rsp+2B8h] [rbp-1F0h]
  int v108; // [rsp+2BCh] [rbp-1ECh]
  _QWORD v109[3]; // [rsp+2C0h] [rbp-1E8h] BYREF
  int v110; // [rsp+2D8h] [rbp-1D0h]
  int v111; // [rsp+2DCh] [rbp-1CCh]
  _QWORD v112[3]; // [rsp+2E0h] [rbp-1C8h] BYREF
  int v113; // [rsp+2F8h] [rbp-1B0h]
  int v114; // [rsp+2FCh] [rbp-1ACh]
  _QWORD v115[5]; // [rsp+300h] [rbp-1A8h] BYREF
  int v116; // [rsp+328h] [rbp-180h]
  int v117; // [rsp+32Ch] [rbp-17Ch]
  unsigned __int16 v118[24]; // [rsp+330h] [rbp-178h] BYREF
  unsigned __int16 v119[128]; // [rsp+360h] [rbp-148h] BYREF

  v87 = a4;
  v93 = a3;
  v6 = a2;
  v65 = a2;
  v92 = a6;
  v64 = 0;
  v68 = 0;
  v67 = 1;
  v8 = (a2 & 0xFFFFFFFD) == 0;
  v72 = v8;
  if ( !a1 || *(_DWORD *)a1 != 88 || a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  v77 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Start) )
  {
    v104[0] = &v77;
    v104[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v104);
  }
  if ( v6 <= 3 && (!v6 || v6 > 1) && !dword_1400C75A8 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    dword_1400C75A8 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v100 == 1 )
    {
      v45 = 16;
      dword_1400C75A8 = 16;
    }
    else
    {
      v45 = 16;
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
            &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
            *(unsigned int *)Data);
        }
        dword_1400C75A8 = *(_DWORD *)Data;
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
          v45 = 64;
        dword_1400C75A8 = v45;
      }
      RegCloseKey(hKey);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v9 = 0;
  v74 = 0;
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
LABEL_12:
  while ( 2 )
  {
    hKey = (HKEY)v6;
    v12 = 2LL * v6;
    if ( v10 >= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6) )
    {
      if ( v11 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 1) == 0 || *((_BYTE *)v11 + 25) < 4u )
      {
        v44 = v68;
      }
      else
      {
        v44 = v68;
        WPP_SF_d(*((_QWORD *)v11 + 2), 88LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v68);
      }
      v64 = v44;
      goto LABEL_170;
    }
    v101 = 0LL;
    v102 = 0LL;
    v103 = 0LL;
    SystemTimeAsFileTime = 0LL;
    v76 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    DWORD2(v101) = v6;
    LODWORD(v101) = 1;
    v13 = *(_QWORD *)(a1 + 24);
    v14 = 8LL * v10;
    v15 = *(const wchar_t **)(v14 + *(_QWORD *)(v13 + 16LL * v6 + 8));
    if ( !v15 || !*v15 )
      v15 = L"(null)";
    *((_QWORD *)&v102 + 1) = v15;
    LODWORD(v102) = 2;
    v16 = *(_WORD **)(v14 + *(_QWORD *)(v13 + 16LL * v6 + 8));
    v79 = v6;
    if ( !v16 )
      v16 = &unk_1400A295C;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start) )
    {
      v106[0] = &v79;
      v106[1] = 4LL;
      v42 = -1LL;
      do
        ++v42;
      while ( v16[v42] );
      v106[2] = v16;
      v107 = 2 * v42 + 2;
      v108 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v106);
    }
    v17 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(v14 + *(_QWORD *)(v17 + 16LL * v6 + 8));
    *(_DWORD *)(a1 + 72) = -1;
    GetSubscriberDisplayName(
      (struct _NOTIFICATION_CLIENT_DEF *)a1,
      *(struct _NOTIFICATION_COMPONENT **)(v14 + *(_QWORD *)(v17 + 16LL * v6 + 8)));
    v20 = v87;
    if ( v87 && (unsigned int)dword_1400C75A8 >= 0x20 )
    {
      ConstructInitialMessageForSubscriber(
        v18,
        *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8) + v14),
        v119,
        v19);
      v20(0LL, v119);
    }
    v21 = ConnectToSubscriber(
            (struct _NOTIFICATION_CLIENT_DEF *)a1,
            *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8) + v14),
            v8,
            &v68,
            &v67,
            (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
    v64 = v21;
    *(_DWORD *)(a1 + 72) = v21;
    if ( !v21 )
    {
      v22 = 0;
      v84 = 0;
      v23 = 8LL * v9;
      v66 = v23;
      while ( 1 )
      {
        v119[0] = 0;
        v24 = 0;
        v73 = 0;
        *(_DWORD *)(a1 + 76) = 0;
        v25 = *(_TP_TIMER **)(a1 + 80);
        if ( v25 )
        {
          DueTime.QuadPart = -600000000LL;
          TpSetTimer(v25, &DueTime, 0, 0);
        }
        v26 = *(_QWORD *)(v23 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8));
        if ( !(unsigned __int8)WinStationSetLastWinlogonNotification(v65, v26 + 34, *(unsigned int *)(v26 + 596)) )
        {
          LastError = GetLastError();
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", LastError, 0LL);
        }
        v27 = (__int64 *)&(&off_140098030)[*(int *)(a1 + 48)];
        v28 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8);
        v29 = *(_QWORD *)(v28 + v23) + 34LL;
        v30 = *(_QWORD *)(wil::details::static_lazy<WinlogonNotifyProvider>::get(
                            v28,
                            _lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_)
                        + 8);
        if ( *(_DWORD *)v30 > 5u
          && (*(_QWORD *)(v30 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v30 + 24) & 0x400000000000LL) == *(_QWORD *)(v30 + 24) )
        {
          v89 = 0x1000000LL;
          v90 = *v27;
          v91 = v29;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
            v30,
            (int)&dword_1400AAA48,
            (__int64)&v91,
            (__int64)&v90,
            (__int64)&v89);
        }
        v64 = CallNotificationSubscriber(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23),
                v65,
                v93,
                v119,
                v92);
        v31 = *(_TP_TIMER **)(a1 + 80);
        if ( v31 )
        {
          TpSetTimer(v31, 0LL, 0, 0);
          TpWaitForTimer(*(PTP_TIMER *)(a1 + 80), 1u);
        }
        if ( *(_DWORD *)(a1 + 76) )
        {
          v55 = GetTickCount() - *(_DWORD *)(a1 + 76);
          RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)a1, 0);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              12,
              (unsigned int)&off_140098030,
              *(_QWORD *)(a1 + 56),
              (__int64)(&off_140098030)[*(int *)(a1 + 48)],
              v55 / 0x3E8);
          }
          v118[0] = 0;
          StringCchPrintfW(v118, 0x14uLL, L"%ld", v55 / 0x3E8);
          LODWORD(phkResult) = 3;
          NotifyReportEvent(
            2LL,
            2147489654LL,
            4LL,
            v98,
            phkResult,
            *(_QWORD *)(a1 + 56),
            v118,
            (&off_140098030)[*(int *)(a1 + 48)]);
        }
        v32 = GetTickCount() + 60000 - *(_DWORD *)(a1 + 76);
        v33 = (__int64 *)&(&off_140098030)[*(int *)(a1 + 48)];
        v34 = *(_QWORD *)(a1 + 24);
        v35 = *(_QWORD *)(*(_QWORD *)(v34 + 8 * v12 + 8) + v66) + 34LL;
        v37 = *(_QWORD *)(wil::details::static_lazy<WinlogonNotifyProvider>::get(
                            v34,
                            _lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_)
                        + 8);
        if ( *(_DWORD *)v37 > 5u
          && (*(_QWORD *)(v37 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v37 + 24) & 0x400000000000LL) == *(_QWORD *)(v37 + 24) )
        {
          v94 = 0x1000000LL;
          v83 = v32;
          v95 = *v33;
          v96 = v35;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v37,
            (int)&dword_1400AA9E4,
            (__int64)&v96,
            (__int64)&v95,
            (__int64)&v83,
            (__int64)&v94);
        }
        v38 = v64;
        *(_DWORD *)(a1 + 72) = v64;
        if ( !v38 )
          goto LABEL_34;
        if ( v38 > 0x6BA )
          break;
        if ( v38 == 1722 )
          goto LABEL_91;
        v56 = v38 - 997;
        if ( v56 )
        {
          v57 = v56 - 705;
          if ( v57 && v57 != 15 )
          {
LABEL_130:
            v67 = 0;
            goto LABEL_34;
          }
LABEL_91:
          v67 = 0;
          if ( !v22 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v23 = v66;
              if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
            }
            else
            {
              v23 = v66;
            }
            FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23));
            v53 = ConnectToSubscriber(
                    (struct _NOTIFICATION_CLIENT_DEF *)a1,
                    *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23),
                    v72,
                    &v68,
                    &v67,
                    (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
            v64 = v53;
            *(_DWORD *)(a1 + 72) = v53;
            if ( !v53 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
              }
              v24 = 1;
              v73 = 1;
            }
            v22 = 1;
            v84 = 1;
            goto LABEL_35;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v23 = v66;
            if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
            goto LABEL_35;
          }
LABEL_34:
          v23 = v66;
LABEL_35:
          if ( !v24 )
          {
            v39 = v76;
            if ( !*(_QWORD *)&v76 )
            {
              GetSystemTimeAsFileTime(&v97);
              v39 = v97;
            }
            v40 = (*(_QWORD *)&v39 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
            v66 = v40;
            if ( v40 > 0x7FFFFFFF )
              LODWORD(v40) = 0x7FFFFFFF;
            DWORD2(v103) = v40;
            LODWORD(v103) = 1;
            WinSqmAddToStream(0LL, 6416LL, 3LL, &v101);
            v41 = *(_WORD **)(v23 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8));
            v85 = v65;
            if ( !v41 )
              v41 = &unk_1400A295C;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop) )
            {
              v112[0] = &v85;
              v112[1] = 4LL;
              v43 = -1LL;
              do
                ++v43;
              while ( v41[v43] );
              v112[2] = v41;
              v113 = 2 * v43 + 2;
              v114 = 0;
              EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v112);
            }
            v8 = v72;
            if ( !v64 )
            {
LABEL_45:
              v11 = WPP_GLOBAL_Control;
              goto LABEL_46;
            }
            v58 = 2147489652LL;
            if ( !v72 )
              v58 = 2147489649LL;
            LODWORD(phkResult) = 1;
            NotifyReportEvent(
              2LL,
              v58,
              4LL,
              &v64,
              phkResult,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23),
              v62,
              v63);
            FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23));
            if ( v8 && !v67 )
            {
              v59 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_SSl(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  85,
                  (_DWORD)hKey,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23),
                  (__int64)(&off_140098030)[(_QWORD)hKey],
                  v64);
                v59 = WPP_GLOBAL_Control;
              }
              if ( !v68 || v68 == 1753 )
              {
                if ( v59 != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)v59 + 28) & 1) != 0
                  && *((_BYTE *)v59 + 25) >= 4u )
                {
                  WPP_SF_dd(*((_QWORD *)v59 + 2), 86LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v68, v64);
                }
                v68 = v64;
                *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
                v6 = v65;
              }
              else
              {
                v6 = v65;
              }
              goto LABEL_170;
            }
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                87,
                (_DWORD)hKey,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * (_QWORD)hKey + 8) + v23),
                (__int64)(&off_140098030)[(_QWORD)hKey],
                v64);
              goto LABEL_45;
            }
LABEL_46:
            v6 = v65;
            v9 = v74 + 1;
            v74 = v9;
            v10 = v9;
            goto LABEL_12;
          }
        }
        else
        {
          v23 = v66;
          WLEventWrite(
            v36,
            v65,
            *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v66),
            v119);
          if ( v119[0] )
            v87(0LL, v119);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              81,
              (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v12 + 8) + v23),
              (__int64)v119);
          }
          v73 = 1;
        }
      }
      if ( v38 < 0x6BE || v38 > 0x6BF && v38 != 1753 )
        goto LABEL_130;
      goto LABEL_91;
    }
    v46 = *(_WORD **)(v14 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8));
    v81 = v21;
    v80 = v6;
    if ( !v46 )
      v46 = &unk_1400A295C;
    v47 = g_TraceRegHandle;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed) )
      {
        v115[0] = &v80;
        v115[1] = 4LL;
        v115[2] = &v81;
        v115[3] = 4LL;
        v48 = -1LL;
        do
          ++v48;
        while ( v46[v48] );
        v115[4] = v46;
        v116 = 2 * v48 + 2;
        v117 = 0;
        EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed, 3u, (PEVENT_DATA_DESCRIPTOR)v115);
      }
      v47 = g_TraceRegHandle;
    }
    v49 = *(_WORD **)(v14 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8));
    v82 = v6;
    if ( !v49 )
      v49 = &unk_1400A295C;
    if ( v47 && EtwEventEnabled(v47, &WLEvt_NotifySubscriber_Stop) )
    {
      v109[0] = &v82;
      v109[1] = 4LL;
      v50 = -1LL;
      do
        ++v50;
      while ( v49[v50] );
      v109[2] = v49;
      v110 = 2 * v50 + 2;
      v111 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v109);
    }
    v51 = v76;
    if ( !*(_QWORD *)&v76 )
    {
      GetSystemTimeAsFileTime(&v76);
      v51 = v76;
      if ( !*(_QWORD *)&v76 )
      {
        GetSystemTimeAsFileTime(&v88);
        v51 = v88;
      }
    }
    v52 = (*(_QWORD *)&v51 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
    hKey = (HKEY)v52;
    if ( v52 > 0x7FFFFFFF )
      LODWORD(v52) = 0x7FFFFFFF;
    DWORD2(v103) = v52;
    LODWORD(v103) = 1;
    WinSqmAddToStream(0LL, 6416LL, 3LL, &v101);
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(8LL * v9 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v6 + 8));
    if ( v67 )
    {
      v11 = WPP_GLOBAL_Control;
      v74 = ++v9;
      v10 = v9;
      continue;
    }
    break;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
  }
LABEL_170:
  LODWORD(v66) = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      v105[0] = &v66;
      v105[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v105);
    }
  }
  return v64;
}
