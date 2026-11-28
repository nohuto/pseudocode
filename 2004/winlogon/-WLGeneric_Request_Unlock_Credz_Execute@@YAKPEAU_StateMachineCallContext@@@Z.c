/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041D0
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004070 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400047C8 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140004800 (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140004848 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000516C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000DBA0 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140016EA0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiRequestCredentials @ 0x14001CDB4 (WluiRequestCredentials.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001EBF4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14001ED2C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14001F550 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD28 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD70 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140035190 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@Q.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C094 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C0A4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x140063034 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-$integral_constant@_K$0A.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140063D54 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x140064128 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     WPP_SF_Dllll @ 0x14006D0FC (WPP_SF_Dllll.c)
 *     WPP_SF_lll @ 0x14006D180 (WPP_SF_lll.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140084E3C (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  char v3; // r12
  __int64 v4; // rdx
  int v5; // eax
  int v6; // ebx
  int v7; // edi
  int v8; // r15d
  CSession *v9; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v11; // r8d
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v16; // ebx
  unsigned int v18; // ecx
  unsigned __int16 *v19; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+50h] [rbp-98h] BYREF
  void *v22; // [rsp+60h] [rbp-88h]
  _DWORD v23[2]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v24; // [rsp+70h] [rbp-78h] BYREF
  __int64 v25; // [rsp+80h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-48h]
  int v27; // [rsp+F0h] [rbp+8h] BYREF
  int v28; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+100h] [rbp+18h] BYREF
  int v30; // [rsp+108h] [rbp+20h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v29 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  v3 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  v21 = 0LL;
  v22 = 0LL;
  if ( (unsigned int)IsSASRequired(v2) )
  {
    v28 = 1;
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( g_fNeedLockIgnoreEvent )
    {
      v5 = 0;
      if ( !byte_1400C741C )
      {
        WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
        v5 = 0;
      }
    }
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400C741C = 0;
  if ( *((_DWORD *)v2 + 13) == -1073741276
    || (v6 = v5, *((_DWORD *)v2 + 13) == -1073741714) && *((_DWORD *)v2 + 14) == -1073741711 )
  {
    v6 = v5 | 2;
    v28 = v5 | 2;
  }
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetImpl'::`2'::impl,
    v4);
  v7 = v6 | 0x10;
  v28 = v6 | 0x10;
  v8 = *(_DWORD *)(*((_QWORD *)v2 + 4) + 520LL);
  if ( (unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed() )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
      goto LABEL_12;
    v28 = v6 | 0x18;
    v7 = v6 | 0x18;
    goto LABEL_11;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
      goto LABEL_12;
    goto LABEL_10;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v9, v2) )
  {
LABEL_10:
    v7 = v6 | 0x18;
LABEL_11:
    v28 = v7;
  }
LABEL_12:
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    v26 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 0);
    ToSetTimeout(LogonDialogTimeout, &v24);
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, v2);
    if ( v20 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
    v20 = 0LL;
    if ( v19 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
    v19 = 0LL;
    v12 = WluiRequestCredentials(
            1,
            v7,
            v11,
            *(_QWORD *)(*(_QWORD *)v2 + 120LL),
            (__int64)&v21,
            (__int64)&v29,
            (__int64)&v19,
            (__int64)&v20);
    v27 = v12;
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, v2);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      if ( v22 || (v14 = 1LL, DWORD2(v21)) )
        v14 = 0LL;
      WPP_SF_Dllll(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v20 == 0, v12, v29 != 0, v14, v19 == 0LL, v20 == 0);
    }
    v23[0] = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v23,
      &v28,
      &v27);
    ToResetTimeout();
    if ( v12 )
      goto LABEL_75;
    if ( !v29 )
    {
      if ( v22 && DWORD2(v21) )
      {
        if ( v19 )
          MicrosoftTelemetryAssertTriggeredNoArgs();
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
        }
        v12 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v21);
        v27 = v12;
        memset(v22, 0, DWORD2(v21));
        MemoryFree(v22);
        v3 = 1;
        if ( !v20 )
          goto LABEL_75;
        v13 = CGlobalStore::SetCredentialContext(*(_QWORD *)v2, v20, 0LL);
      }
      else
      {
        if ( !v19 )
          goto LABEL_75;
        if ( (unsigned int)(v8 - 1) > 1 )
        {
          v12 = 13;
          v27 = 13;
          MicrosoftTelemetryAssertTriggeredNoArgs();
          goto LABEL_75;
        }
        v13 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v2, v19);
      }
      v27 = v13;
      v12 = v13;
      goto LABEL_75;
    }
    v30 = 1;
    if ( v22 || DWORD2(v21) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v19 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v20 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v29);
    }
    v15 = v29;
    v29 |= 0x10000u;
    LODWORD(v15) = v29;
    v16 = HandlePowerRequestFromLogonUI(v2, v15, 1LL, &v30);
    v27 = v16;
    if ( v16
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v29, v16);
    }
    if ( v16 || v30 )
      break;
    while ( 1 )
    {
      v23[1] = v16;
      if ( v16 >= 0x19 )
        break;
      if ( !*((_DWORD *)a1 + 6) )
      {
        v12 = 995;
        goto LABEL_65;
      }
      Sleep(0x12Cu);
      ++v16;
    }
  }
  v12 = 1223;
LABEL_65:
  v27 = v12;
LABEL_75:
  CGlobalStore::FreeCredentialContext(*(_QWORD *)v2, 1LL);
  if ( *((_DWORD *)v2 + 13) == -1073741276 || *((_DWORD *)v2 + 13) == -1073741714 && *((_DWORD *)v2 + 14) == -1073741711 )
    *((_DWORD *)v2 + 14) = 0;
  if ( v12 )
  {
    if ( v12 != 13 )
    {
      if ( v12 == 995 )
        goto LABEL_80;
      if ( v12 != 1223
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v12);
      }
    }
    v18 = 38;
LABEL_95:
    v12 = WlStateMachineSetSignal(v18, 0LL);
    goto LABEL_80;
  }
  if ( !v3 )
  {
    v18 = 39;
    goto LABEL_95;
  }
  v12 = WlStateMachineSetSignal(0x25u, 0LL);
  CGlobalStore::StartGlobalTraceLoggingActivity(*(CGlobalStore **)v2);
LABEL_80:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
  return v12;
}
