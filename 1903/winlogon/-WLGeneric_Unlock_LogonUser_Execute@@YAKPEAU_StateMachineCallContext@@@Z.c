/*
 * XREFs of ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400650F0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400042DC (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000FE7C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140011FBC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140028798 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x1400321CC (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400347BC (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140037D14 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1400388A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$out_param@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@Z @ 0x140038914 (--$out_param@V-$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@wil@@YA-AU-$out_param.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003892C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _local_unwind_0 @ 0x140039A16 (_local_unwind_0.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140059CEC (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14005D5E8 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ @ 0x14005D64C (-FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ.c)
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14005DDCC (-SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x140061404 (--$-RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x140061C64 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140062544 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140062F14 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@CAX_NW4Re.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ @ 0x140072698 (-CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ.c)
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z @ 0x14007CE64 (-SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z.c)
 *     ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z @ 0x14007DB3C (-ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Unlock_LogonUser_Execute(struct _StateMachineCallContext *a1, __int64 a2, __int64 a3)
{
  CSession **v3; // rsi
  _DWORD *v4; // r13
  int v5; // r12d
  __int64 v6; // r15
  CMachine *v7; // rcx
  __int64 v8; // rax
  unsigned __int16 **v9; // rdx
  unsigned int ComplexPassword; // ebx
  IMalloc *v11; // rcx
  void *v12; // rdx
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  int v15; // r9d
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r14
  unsigned int v21; // eax
  unsigned int v22; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v24; // rax
  DWORD v25; // eax
  IMalloc *v26; // rcx
  void *v27; // rdx
  __int64 v29; // rcx
  DWORD v30; // eax
  __int64 v31; // rax
  HANDLE *v32; // rcx
  __int64 v33; // rax
  unsigned int UserSwitchLogonInfoCollectedSyncEvent; // eax
  IMalloc *v35; // rcx
  void *v36; // rdx
  DWORD LastError; // ebx
  DWORD v38; // eax
  BOOL IsBoundToConsole; // eax
  __int64 v40; // [rsp+0h] [rbp-178h] BYREF
  __int64 dwDesiredAccess; // [rsp+20h] [rbp-158h]
  __int64 bInheritHandle; // [rsp+28h] [rbp-150h]
  int v43; // [rsp+50h] [rbp-128h]
  HANDLE TargetHandle; // [rsp+58h] [rbp-120h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-118h] BYREF
  _QWORD v46[2]; // [rsp+68h] [rbp-110h] BYREF
  char v47; // [rsp+78h] [rbp-100h]
  _DWORD v48[4]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v49; // [rsp+90h] [rbp-E8h]
  __int64 v50; // [rsp+98h] [rbp-E0h]
  __int128 v51; // [rsp+A0h] [rbp-D8h]
  __int128 v52; // [rsp+B0h] [rbp-C8h]
  __int128 v53; // [rsp+C0h] [rbp-B8h]
  int v54; // [rsp+D0h] [rbp-A8h]
  int v55; // [rsp+D4h] [rbp-A4h]
  _WORD *v56; // [rsp+D8h] [rbp-A0h]
  int v57; // [rsp+E0h] [rbp-98h]
  LPWSTR v58; // [rsp+E8h] [rbp-90h]
  unsigned int v59; // [rsp+F0h] [rbp-88h]
  __int64 v60; // [rsp+F8h] [rbp-80h]
  __int64 v61; // [rsp+100h] [rbp-78h]
  int v62; // [rsp+108h] [rbp-70h]
  __int64 v63; // [rsp+110h] [rbp-68h]
  int v64; // [rsp+118h] [rbp-60h]
  _DWORD *v65; // [rsp+120h] [rbp-58h]
  __int64 *v66; // [rsp+130h] [rbp-48h]
  unsigned int v67; // [rsp+180h] [rbp+8h] BYREF
  int v68; // [rsp+188h] [rbp+10h] BYREF
  _WORD *v69; // [rsp+190h] [rbp+18h] BYREF
  void *v70; // [rsp+198h] [rbp+20h] BYREF

  v66 = &v40;
  v3 = (CSession **)*((_QWORD *)a1 + 1);
  v4 = (_DWORD *)*((_QWORD *)*v3 + 13);
  v5 = *v4 & 4;
  v6 = -1LL;
  v67 = -1;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Bu, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  v69 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsageToService((__int64)v7, a2, a3);
  v8 = wil::out_param<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>((__int64)v46, (__int64)&v69);
  ComplexPassword = SystemManagedAccountUtil::GenerateComplexPassword((SystemManagedAccountUtil *)(v8 + 8), v9);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
    ComplexPassword = (unsigned __int16)ComplexPassword;
  v43 = ComplexPassword;
  if ( v47 )
  {
    v11 = (IMalloc *)v46[0];
    v12 = *(void **)v46[0];
    *(_QWORD *)v46[0] = v46[1];
    if ( v12 )
      wil::cotaskmem_secure_deleter::operator()<unsigned short>(v11, v12);
  }
  if ( ComplexPassword )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v14 = 108;
    goto LABEL_15;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v70);
  v16 = *((_DWORD *)v3[2] + 22);
  LODWORD(bInheritHandle) = v5;
  LODWORD(dwDesiredAccess) = v16;
  ComplexPassword = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      (__int64)&v70,
                      (__int64)L"%ls %ls %ld %ld",
                      L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch",
                      v69,
                      dwDesiredAccess,
                      bInheritHandle);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
    ComplexPassword = (unsigned __int16)ComplexPassword;
  v43 = ComplexPassword;
  if ( ComplexPassword )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v14 = 110;
    goto LABEL_15;
  }
  if ( !(unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                           v70,
                           *((unsigned int *)v3[2] + 22),
                           0xFFFFFFFFLL,
                           &v67) )
  {
    ComplexPassword = GetLastError();
    v43 = ComplexPassword;
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", ComplexPassword, 0);
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v14 = 111;
LABEL_15:
    v15 = ComplexPassword;
    goto LABEL_16;
  }
  v19 = v67;
  if ( (int)v67 <= 0 )
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", v67, 0);
  wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsageToService(v17, v19, v18);
  v20 = *((_QWORD *)*v3 + 16);
  v21 = SetSessionIdOnTokenAndLinkedToken(*(void **)(v20 + 16), v67);
  ComplexPassword = v21;
  v43 = v21;
  if ( v21 )
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v21, 0);
  if ( ComplexPassword )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v14 = 112;
    goto LABEL_38;
  }
  v68 = 0;
  v22 = ValidateSessionIdOnTokenAndLinkedToken(*(HANDLE *)(v20 + 16), v67, &v68);
  ComplexPassword = v22;
  v43 = v22;
  if ( v22 )
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v22, 0);
  if ( ComplexPassword )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v14 = 113;
LABEL_38:
    v15 = ComplexPassword;
    goto LABEL_16;
  }
  if ( !v68 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", 0, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    }
    ComplexPassword = 6;
    v43 = 6;
    goto LABEL_89;
  }
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v24 = GetCurrentProcess();
  if ( DuplicateHandle(v24, *(HANDLE *)(v20 + 16), CurrentProcess, &TargetHandle, 0, 0, 2u) )
  {
    *((_QWORD *)*v3 + 19) = TargetHandle;
    memset_0(v48, 0, 0xA8uLL);
    v48[0] = *((_DWORD *)v3[2] + 22);
    v48[1] = v67;
    v48[2] = *(_DWORD *)v20;
    v48[3] = *(_DWORD *)(v20 + 4);
    v49 = *(_QWORD *)(v20 + 8);
    v50 = *(_QWORD *)(v20 + 24);
    v51 = *(_OWORD *)(v20 + 32);
    v52 = *(_OWORD *)(v20 + 48);
    v53 = *(_OWORD *)(v20 + 64);
    v54 = *(_DWORD *)(v20 + 80);
    v56 = v69;
    v29 = -1LL;
    do
      ++v29;
    while ( v69[v29] );
    v55 = 2 * v29 + 2;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(*(PSID *)(v20 + 88), &StringSid) )
    {
      v31 = -1LL;
      do
        ++v31;
      while ( StringSid[v31] );
      v57 = 2 * v31 + 2;
      v58 = StringSid;
      v59 = *(_DWORD *)(v20 + 100);
      v60 = v59;
      v61 = *(_QWORD *)(v20 + 104);
      v32 = (HANDLE *)*v3;
      v33 = *((_QWORD *)*v3 + 14);
      if ( v33 )
      {
        v63 = *((_QWORD *)*v3 + 14);
        do
          ++v6;
        while ( *(_WORD *)(v33 + 2 * v6) );
        v62 = 2 * v6 + 2;
      }
      else
      {
        v62 = 0;
        v63 = 0LL;
      }
      v64 = v4[2] + 24;
      v65 = v4;
      UserSwitchLogonInfoCollectedSyncEvent = CGlobalStore::SetSwitchUserLogonInfo(
                                                v32,
                                                (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v48);
      ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
      v43 = UserSwitchLogonInfoCollectedSyncEvent;
      if ( UserSwitchLogonInfoCollectedSyncEvent )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_89;
        }
        v14 = 117;
      }
      else
      {
        UserSwitchLogonInfoCollectedSyncEvent = CSession::CreateUserSwitchLogonInfoCollectedSyncEvent(v3[2]);
        ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
        v43 = UserSwitchLogonInfoCollectedSyncEvent;
        if ( !UserSwitchLogonInfoCollectedSyncEvent )
        {
          if ( v5 )
            WlAccessibilitySessionSwitchPreSwitch((struct _WLSM_GLOBAL_CONTEXT *)v3);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v70);
          v36 = v69;
          v69 = 0LL;
          if ( v36 )
            wil::cotaskmem_secure_deleter::operator()<unsigned short>(v35, v36);
          goto LABEL_89;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_89:
          if ( ComplexPassword )
          {
            CGlobalStore::FreeSwitchUserLogonInfo(*v3);
            CGlobalStore::FreeSwitchUserTokenHandle(*v3);
            if ( v67 != -1 )
            {
              if ( IsWinStationConnectAndLockDesktopPresent() )
              {
                if ( !(unsigned __int8)WinStationTerminateGlassReplacementSession(v67) )
                {
                  LastError = GetLastError();
                  MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", LastError, 0);
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    LODWORD(dwDesiredAccess) = LastError;
                    WPP_SF_dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x78u,
                      (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
                      v67);
                  }
                }
              }
            }
          }
          if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v38 = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x79u,
                (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
                v38);
            }
            *((_DWORD *)v3[1] + 23) = 0;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Au,
                (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
            }
          }
          IsBoundToConsole = CSession::IsBoundToConsole(v3[2]);
          CGlobalStore::StopGlobalTraceLoggingActivity(
            (RTL_SRWLOCK *)*v3,
            *((_DWORD *)v3[2] + 22),
            2,
            2,
            !IsBoundToConsole,
            0,
            0,
            0,
            0);
          CGlobalStore::FreeCredentials(*v3);
          CGlobalStore::FreeCredentialContext((__int64)*v3, 0);
          CGlobalStore::FreeInternalSwitchUserLogonInfo(
            (HANDLE *)*v3,
            (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)*v3 + 16);
          return WlStateMachineSetSignal(0LL, 0LL);
        }
        v14 = 118;
      }
      v15 = UserSwitchLogonInfoCollectedSyncEvent;
    }
    else
    {
      v30 = GetLastError();
      ComplexPassword = v30;
      v43 = v30;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_89;
      }
      v14 = 116;
      v15 = v30;
    }
LABEL_16:
    WPP_SF_d(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v15);
    goto LABEL_89;
  }
  v25 = GetLastError();
  v68 = v25;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v25);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v70);
  v27 = v69;
  v69 = 0LL;
  if ( v27 )
    wil::cotaskmem_secure_deleter::operator()<unsigned short>(v26, v27);
  local_unwind_0();
  return (unsigned int)v68;
}
