/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400017D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400015DC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140001DEC (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140001E24 (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140001E9C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002FC0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000CB60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000E6F4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000EA9C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14000EEF0 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140011250 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_.c)
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016818 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016860 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023EA0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiRequestCredentials @ 0x140025FE0 (WluiRequestCredentials.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400301FC (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004CF20 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004CF30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14006432C (WPP_SF_dd.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1400656E4 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-$integral_constant@_K$0A.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140066290 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x140066644 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     WPP_SF_Dllll @ 0x14006EF9C (WPP_SF_Dllll.c)
 *     WPP_SF_lll @ 0x14006F01C (WPP_SF_lll.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140083AD8 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // r14d
  struct _WLSM_GLOBAL_CONTEXT *v3; // rsi
  char v4; // r12
  int v5; // eax
  int v6; // edi
  int v7; // edi
  int v8; // r15d
  CSession *v9; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v11; // r8d
  unsigned int v12; // eax
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // edi
  unsigned int v19; // ecx
  unsigned __int16 *v20; // [rsp+40h] [rbp-A8h] BYREF
  void *v21; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-98h] BYREF
  __int64 v23; // [rsp+58h] [rbp-90h]
  void *v24; // [rsp+60h] [rbp-88h]
  _DWORD v25[2]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v26; // [rsp+70h] [rbp-78h]
  __int64 v27; // [rsp+80h] [rbp-68h]
  __int128 v28; // [rsp+90h] [rbp-58h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-48h]
  unsigned int v30; // [rsp+F0h] [rbp+8h] BYREF
  int v31; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v32; // [rsp+100h] [rbp+18h] BYREF
  int v33; // [rsp+108h] [rbp+20h] BYREF

  v2 = 0;
  v30 = 0;
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v32 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  v4 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( (unsigned int)IsSASRequired(v3) )
  {
    v31 = 1;
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( g_fNeedLockIgnoreEvent )
    {
      v5 = 0;
      if ( !byte_1400C12CD )
      {
        WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
        v5 = 0;
      }
    }
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400C12CD = 0;
  if ( *((_DWORD *)v3 + 13) == -1073741276
    || (v6 = v5, *((_DWORD *)v3 + 13) == -1073741714) && *((_DWORD *)v3 + 14) == -1073741711 )
  {
    v6 = v5 | 2;
    v31 = v5 | 2;
  }
  wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsageToService();
  v7 = v6 | 0x10;
  v31 = v7;
  v8 = *(_DWORD *)(*((_QWORD *)v3 + 4) + 520LL);
  if ( (unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed() )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
      goto LABEL_12;
    v31 = v7 | 8;
    v7 |= 0x18u;
    goto LABEL_11;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
      goto LABEL_12;
    goto LABEL_10;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v9, v3) )
  {
LABEL_10:
    v7 |= 8u;
LABEL_11:
    v31 = v7;
  }
LABEL_12:
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    v26 = 0uLL;
    v27 = 0LL;
    v28 = 0uLL;
    v29 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v3 + 2), v3, 0);
    ToSetTimeout(LogonDialogTimeout, &v28);
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, v3);
    if ( v21 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v21);
    v21 = 0LL;
    if ( v20 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v20);
    v20 = 0LL;
    v30 = WluiRequestCredentials(
            1,
            v7,
            v11,
            *(_QWORD *)(*(_QWORD *)v3 + 120LL),
            (__int64)&v22,
            (__int64)&v32,
            (__int64)&v20,
            (__int64)&v21);
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, v3);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v13 = 0;
      if ( v24 || (v14 = 1LL, (_DWORD)v23) )
        v14 = 0LL;
      LOBYTE(v13) = v20 == 0LL;
      WPP_SF_Dllll(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v21 == 0LL, v30, v32 != 0, v14, v13, v21 == 0LL);
    }
    v25[0] = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v25,
      &v31,
      &v30);
    ToResetTimeout();
    if ( v30 )
      goto LABEL_74;
    if ( !v32 )
      break;
    v33 = 1;
    if ( v24 || (_DWORD)v23 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v20 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v21 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v32);
    }
    v15 = v32;
    v32 |= 0x10000u;
    LODWORD(v15) = v32;
    v16 = HandlePowerRequestFromLogonUI(v3, v15, 1LL, &v33);
    v30 = v16;
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v32, v16);
        v16 = v30;
      }
      if ( v16 )
        goto LABEL_66;
    }
    if ( v33 )
    {
LABEL_66:
      v30 = 1223;
      goto LABEL_74;
    }
    while ( 1 )
    {
      v25[1] = v2;
      if ( v2 >= 0x19 )
        break;
      if ( !*((_DWORD *)a1 + 6) )
      {
        v30 = 995;
        goto LABEL_74;
      }
      Sleep(0x12Cu);
      ++v2;
    }
    v2 = 0;
  }
  if ( !v24 || !(_DWORD)v23 )
  {
    if ( !v20 )
      goto LABEL_74;
    if ( (unsigned int)(v8 - 1) > 1 )
    {
      v30 = 13;
      MicrosoftTelemetryAssertTriggeredNoArgs();
      goto LABEL_74;
    }
    v12 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v3, v20);
    goto LABEL_73;
  }
  if ( v20 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      52LL,
      &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
      (unsigned int)v22,
      ((unsigned int)v22 >> 2) & 1,
      ((unsigned int)v22 >> 3) & 1);
  }
  v30 = CGlobalStore::SetCredentials(*(CGlobalStore **)v3, (struct _CRED_PROV_CREDENTIAL *)&v22);
  memset(v24, 0, (unsigned int)v23);
  MemoryFree(v24);
  v4 = 1;
  if ( v21 )
  {
    v12 = CGlobalStore::SetCredentialContext(*(_QWORD *)v3, v21, 0LL);
LABEL_73:
    v30 = v12;
  }
LABEL_74:
  CGlobalStore::FreeCredentialContext(*(_QWORD *)v3, 1LL);
  if ( *((_DWORD *)v3 + 13) == -1073741276 || *((_DWORD *)v3 + 13) == -1073741714 && *((_DWORD *)v3 + 14) == -1073741711 )
    *((_DWORD *)v3 + 14) = 0;
  v17 = v30;
  if ( v30 )
  {
    if ( v30 != 13 )
    {
      if ( v30 == 995 )
        goto LABEL_79;
      if ( v30 != 1223
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v30);
      }
    }
    v19 = 38;
LABEL_94:
    v17 = WlStateMachineSetSignal(v19, 0LL);
    v30 = v17;
    goto LABEL_79;
  }
  if ( !v4 )
  {
    v19 = 39;
    goto LABEL_94;
  }
  v30 = WlStateMachineSetSignal(v30 + 37, 0LL);
  CGlobalStore::StartGlobalTraceLoggingActivity(*(CGlobalStore **)v3);
  v17 = v30;
LABEL_79:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  return v17;
}
