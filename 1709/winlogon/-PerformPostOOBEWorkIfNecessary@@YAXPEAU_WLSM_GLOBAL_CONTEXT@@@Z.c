/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028E24
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000FA60 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140029020 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?IsDefaultSystemManagedAccount@wil@@YA_NPEBG@Z @ 0x140027F40 (-IsDefaultSystemManagedAccount@wil@@YA_NPEBG@Z.c)
 *     RegExists @ 0x140028F74 (RegExists.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ @ 0x1400610DC (-InitializeDeviceEncryption@CSession@@QEAAXXZ.c)
 *     ??$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x140066FE8 (--$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ?SetDesktopSwitchRegistryKeyValue@OOBEHealthTracker@details@Health@OOBE@@SAXXZ @ 0x140068544 (-SetDesktopSwitchRegistryKeyValue@OOBEHealthTracker@details@Health@OOBE@@SAXXZ.c)
 *     OrchestratePublishWnfDwordData @ 0x14006F71C (OrchestratePublishWnfDwordData.c)
 *     RegGetDword @ 0x14006FB10 (RegGetDword.c)
 *     UnattendLogW @ 0x14006FC50 (UnattendLogW.c)
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1, const unsigned __int16 *a2)
{
  CSession *v3; // rcx
  __int64 v4; // rax
  CSession *v5; // rcx
  unsigned int v6; // ebx
  const struct _TlgProvider_t *v7; // rcx
  int CallbackContext; // [rsp+30h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *((_QWORD *)a1 + 3);
  if ( !v4 )
  {
    if ( v3 == (CSession *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 2u )
      goto LABEL_11;
    WPP_SF_(*((_QWORD *)v3 + 2), 80LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
    goto LABEL_10;
  }
  if ( wil::IsDefaultSystemManagedAccount(*(LPCWCH *)(v4 + 88), a2)
    || (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") == 1
    && (unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
  {
LABEL_10:
    v3 = WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) && hKey )
  {
    RegCloseKey(hKey);
    SetLastError(0);
    goto LABEL_10;
  }
  SetLastError(0);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
  }
  CallbackContext = 0;
  RtlQueryWnfStateData(
    (PWNF_CHANGE_STAMP)&hKey,
    WNF_SHEL_OOBE_USER_LOGON_COMPLETE,
    lambda_0119ac0e3c4e16228304cb6286db5dd5_::_lambda_invoker_cdecl_,
    &CallbackContext,
    0LL);
  if ( CallbackContext )
    goto LABEL_10;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
  }
  CSession::InitializeDeviceEncryption(v5);
  UnattendLogW(
    0LL,
    L"OrchestratePublishWnfOobeUserLogonCompletion: Publishing WNF event for the OOBE user logon completion; completion flag = %s",
    L"TRUE");
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))OrchestratePublishWnfDwordData)(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 1LL);
  OOBE::Health::details::OOBEHealthTracker::HandleEvent<24,bool>();
  OOBE::Health::details::OOBEHealthTracker::SetDesktopSwitchRegistryKeyValue();
  if ( dword_140095180 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_140095180, 0x800000000000uLL) )
    TlgWrite(v7, &unk_140081789, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_11:
      if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v3 + 2), 81LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
      return;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, v6);
    goto LABEL_10;
  }
}
