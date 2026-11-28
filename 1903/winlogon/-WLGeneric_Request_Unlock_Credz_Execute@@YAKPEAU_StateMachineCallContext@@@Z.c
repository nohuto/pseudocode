/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140003ACC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400042DC (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140004314 (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14000438C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D950 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000F4E4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000F88C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14000FCE0 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140012040 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_.c)
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017608 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140017650 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiRequestCredentials @ 0x140026D30 (WluiRequestCredentials.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400307AC (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1400388A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1400388B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x14005CF94 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-$integral_constant@_K$0A.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14005DAB8 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x14005DE6C (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     WPP_SF_Dllll @ 0x1400667BC (WPP_SF_Dllll.c)
 *     WPP_SF_lll @ 0x14006683C (WPP_SF_lll.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14007B2F8 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14008BE2C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // r14d
  struct _WLSM_GLOBAL_CONTEXT *v3; // rsi
  char v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edi
  int v9; // edi
  int v10; // r15d
  CSession *v11; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v13; // r8d
  unsigned int v14; // eax
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned int v21; // ecx
  unsigned __int16 *v22; // [rsp+40h] [rbp-A8h] BYREF
  void *v23; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-98h] BYREF
  __int64 v25; // [rsp+58h] [rbp-90h]
  void *v26; // [rsp+60h] [rbp-88h]
  _DWORD v27[2]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v28; // [rsp+70h] [rbp-78h]
  __int64 v29; // [rsp+80h] [rbp-68h]
  __int128 v30; // [rsp+90h] [rbp-58h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-48h]
  unsigned int v32; // [rsp+F0h] [rbp+8h] BYREF
  int v33; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v34; // [rsp+100h] [rbp+18h] BYREF
  int v35; // [rsp+108h] [rbp+20h] BYREF

  v2 = 0;
  v32 = 0;
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v34 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v23);
  v4 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( (unsigned int)IsSASRequired(v3) )
  {
    v33 = 1;
    v7 = 1;
  }
  else
  {
    v7 = 0;
    if ( g_fNeedLockIgnoreEvent )
    {
      v7 = 0;
      if ( !byte_1400B72CD )
      {
        WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
        v7 = 0;
      }
    }
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400B72CD = 0;
  if ( *((_DWORD *)v3 + 13) == -1073741276
    || (v8 = v7, *((_DWORD *)v3 + 13) == -1073741714) && *((_DWORD *)v3 + 14) == -1073741711 )
  {
    v8 = v7 | 2;
    v33 = v7 | 2;
  }
  wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsageToService(v6, v5);
  v9 = v8 | 0x10;
  v33 = v9;
  v10 = *(_DWORD *)(*((_QWORD *)v3 + 4) + 520LL);
  if ( (unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed() )
  {
    if ( (unsigned int)(v10 - 1) > 1 )
      goto LABEL_12;
    v33 = v9 | 8;
    v9 |= 0x18u;
    goto LABEL_11;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v10 - 1) > 1 )
      goto LABEL_12;
    goto LABEL_10;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v11, v3) )
  {
LABEL_10:
    v9 |= 8u;
LABEL_11:
    v33 = v9;
  }
LABEL_12:
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    v28 = 0uLL;
    v29 = 0LL;
    v30 = 0uLL;
    v31 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v3 + 2), v3, 0);
    ToSetTimeout(LogonDialogTimeout, &v30);
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, v3);
    if ( v23 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v23);
    v23 = 0LL;
    if ( v22 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v22);
    v22 = 0LL;
    v32 = WluiRequestCredentials(
            1,
            v9,
            v13,
            *(_QWORD *)(*(_QWORD *)v3 + 120LL),
            (__int64)&v24,
            (__int64)&v34,
            (__int64)&v22,
            (__int64)&v23);
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, v3);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v15 = 0;
      if ( v26 || (v16 = 1LL, (_DWORD)v25) )
        v16 = 0LL;
      LOBYTE(v15) = v22 == 0LL;
      WPP_SF_Dllll(*((_QWORD *)WPP_GLOBAL_Control + 2), v16, v23 == 0LL, v32, v34 != 0, v16, v15, v23 == 0LL);
    }
    v27[0] = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v27,
      &v33,
      &v32);
    ToResetTimeout();
    if ( v32 )
      goto LABEL_74;
    if ( !v34 )
      break;
    v35 = 1;
    if ( v26 || (_DWORD)v25 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v22 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v23 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v34);
    }
    v17 = v34;
    v34 |= 0x10000u;
    LODWORD(v17) = v34;
    v18 = HandlePowerRequestFromLogonUI(v3, v17, 1LL, &v35);
    v32 = v18;
    if ( v18 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v34, v18);
        v18 = v32;
      }
      if ( v18 )
        goto LABEL_66;
    }
    if ( v35 )
    {
LABEL_66:
      v32 = 1223;
      goto LABEL_74;
    }
    while ( 1 )
    {
      v27[1] = v2;
      if ( v2 >= 0x19 )
        break;
      if ( !*((_DWORD *)a1 + 6) )
      {
        v32 = 995;
        goto LABEL_74;
      }
      Sleep(0x12Cu);
      ++v2;
    }
    v2 = 0;
  }
  if ( !v26 || !(_DWORD)v25 )
  {
    if ( !v22 )
      goto LABEL_74;
    if ( (unsigned int)(v10 - 1) > 1 )
    {
      v32 = 13;
      MicrosoftTelemetryAssertTriggeredNoArgs();
      goto LABEL_74;
    }
    v14 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v3, v22);
    goto LABEL_73;
  }
  if ( v22 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      52LL,
      &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
      (unsigned int)v24,
      ((unsigned int)v24 >> 2) & 1,
      ((unsigned int)v24 >> 3) & 1);
  }
  v32 = CGlobalStore::SetCredentials(*(CGlobalStore **)v3, (struct _CRED_PROV_CREDENTIAL *)&v24);
  memset(v26, 0, (unsigned int)v25);
  MemoryFree(v26);
  v4 = 1;
  if ( v23 )
  {
    v14 = CGlobalStore::SetCredentialContext(*(_QWORD *)v3, v23, 0LL);
LABEL_73:
    v32 = v14;
  }
LABEL_74:
  CGlobalStore::FreeCredentialContext(*(_QWORD *)v3, 1LL);
  if ( *((_DWORD *)v3 + 13) == -1073741276 || *((_DWORD *)v3 + 13) == -1073741714 && *((_DWORD *)v3 + 14) == -1073741711 )
    *((_DWORD *)v3 + 14) = 0;
  v19 = v32;
  if ( v32 )
  {
    if ( v32 != 13 )
    {
      if ( v32 == 995 )
        goto LABEL_79;
      if ( v32 != 1223
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v32);
      }
    }
    v21 = 38;
LABEL_94:
    v19 = WlStateMachineSetSignal(v21, 0LL);
    v32 = v19;
    goto LABEL_79;
  }
  if ( !v4 )
  {
    v21 = 39;
    goto LABEL_94;
  }
  v32 = WlStateMachineSetSignal(v32 + 37, 0LL);
  CGlobalStore::StartGlobalTraceLoggingActivity(*(CGlobalStore **)v3);
  v19 = v32;
LABEL_79:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v23);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
  return v19;
}
