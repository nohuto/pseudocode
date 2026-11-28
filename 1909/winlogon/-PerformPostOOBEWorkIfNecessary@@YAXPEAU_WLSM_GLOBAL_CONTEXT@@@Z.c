/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140027708
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000BE64 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140027590 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x14000E0DC (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 *     RegExists @ 0x14002F994 (RegExists.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x14004DEF8 (-StopOobeLoggingElevatedOperations@@YAX_N@Z.c)
 *     IsUpgradedInstallation @ 0x14004E704 (IsUpgradedInstallation.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ @ 0x14007B804 (-InitializeDeviceEncryption@CSession@@QEAAXXZ.c)
 *     OrchestratePublishWnfDwordData @ 0x14008E288 (OrchestratePublishWnfDwordData.c)
 *     RegGetDword @ 0x14008E498 (RegGetDword.c)
 *     UnattendLogW @ 0x14008E5E4 (UnattendLogW.c)
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1, const unsigned __int16 *a2)
{
  CMachine *v3; // rcx
  __int64 v4; // rax
  CSession *v5; // rcx
  unsigned int v6; // ebx
  int v7; // eax
  int CallbackContext; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+74h] [rbp-Ch]

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 93LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *((_QWORD *)a1 + 4);
  if ( !v4 )
  {
    if ( v3 == (CMachine *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 2u )
      goto LABEL_34;
    WPP_SF_(*((_QWORD *)v3 + 2), 97LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    goto LABEL_33;
  }
  if ( wil::is_default_system_managed_account(*(LPCWCH *)(v4 + 88), a2)
    || (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") == 1
    && (unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
  {
LABEL_33:
    v3 = WPP_GLOBAL_Control;
    goto LABEL_34;
  }
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) && hKey )
  {
    RegCloseKey(hKey);
    SetLastError(0);
    goto LABEL_33;
  }
  SetLastError(0);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
  }
  CallbackContext = 0;
  RtlQueryWnfStateData(
    (PWNF_CHANGE_STAMP)&hKey,
    WNF_SHEL_OOBE_USER_LOGON_COMPLETE,
    lambda_f18fdd9dd989777921add6793d96ddfd_::_lambda_invoker_cdecl_,
    &CallbackContext,
    0LL);
  if ( CallbackContext )
    goto LABEL_33;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
  }
  CSession::InitializeDeviceEncryption(v5);
  UnattendLogW(
    0LL,
    L"OrchestratePublishWnfOobeUserLogonCompletion: Publishing WNF event for the OOBE user logon completion; completion flag = %s",
    L"TRUE");
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))OrchestratePublishWnfDwordData)(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 1LL);
  v7 = IsUpgradedInstallation();
  StopOobeLoggingElevatedOperations(v7 == 0);
  if ( (unsigned int)dword_1400BC6C8 > 5
    && (qword_1400BC6D8 & 0x800000000000LL) != 0
    && (qword_1400BC6E0 & 0x800000000000LL) == qword_1400BC6E0 )
  {
    v14 = 0;
    v12 = &v10;
    v10 = 0x1000000LL;
    v13 = 8;
    TlgWrite((TraceLoggingHProvider)&dword_1400BC6C8, &unk_1400A53B2, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_34:
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v3 + 2), 98LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
      return;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v6);
    goto LABEL_33;
  }
}
