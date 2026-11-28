/*
 * XREFs of ?StopActivity@ColorGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180187790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006B170 (-IgnoreCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     _TlgCreateSz @ 0x1800B6290 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F3798 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?GetFailureInfo@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ @ 0x1801762D0 (-GetFailureInfo@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x18017E98C (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 */

void __fastcall PersonalizeSettingsTelemetry::ColorGetValue::StopActivity(
        PersonalizeSettingsTelemetry::ColorGetValue *this)
{
  __int64 FailureInfo; // rsi
  __int64 v3; // rcx
  LPVOID v4; // rax
  int v5; // eax
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  int v8; // ecx
  const WCHAR *v9; // rdx
  int v10; // ecx
  const CHAR *v11; // rdx
  DWORD v12; // ecx
  const CHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  const struct _TlgProvider_t *v17; // rsi
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  int v24; // [rsp+48h] [rbp-C0h] BYREF
  char v25[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v26; // [rsp+78h] [rbp-90h]
  int v27; // [rsp+80h] [rbp-88h]
  int v28; // [rsp+84h] [rbp-84h]
  DWORD *v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+90h] [rbp-78h]
  int v31; // [rsp+94h] [rbp-74h]
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v33; // [rsp+B8h] [rbp-50h]
  int v34; // [rsp+C0h] [rbp-48h]
  int v35; // [rsp+C4h] [rbp-44h]
  char v36[16]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v37; // [rsp+D8h] [rbp-30h]
  int v38; // [rsp+E0h] [rbp-28h]
  int v39; // [rsp+E4h] [rbp-24h]
  char v40[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v41; // [rsp+F8h] [rbp-10h]
  int v42; // [rsp+100h] [rbp-8h]
  int v43; // [rsp+104h] [rbp-4h]
  char v44[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v45; // [rsp+118h] [rbp+10h]
  int v46; // [rsp+120h] [rbp+18h]
  int v47; // [rsp+124h] [rbp+1Ch]
  char v48[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v49; // [rsp+138h] [rbp+30h]
  int v50; // [rsp+140h] [rbp+38h]
  int v51; // [rsp+144h] [rbp+3Ch]
  char v52[16]; // [rsp+148h] [rbp+40h] BYREF
  char v53[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v54; // [rsp+168h] [rbp+60h]
  int v55; // [rsp+170h] [rbp+68h]
  int v56; // [rsp+174h] [rbp+6Ch]
  char v57[16]; // [rsp+178h] [rbp+70h] BYREF
  char v58[16]; // [rsp+188h] [rbp+80h] BYREF

  FailureInfo = wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo((__int64)this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v4 = wil::details::static_lazy<PersonalizeSettingsLogging>::get(
         v3,
         (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_);
  if ( FailureInfo )
  {
    if ( **((_DWORD **)v4 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL) )
    {
      v5 = *(_DWORD *)(FailureInfo + 4);
      v6 = *(const CHAR **)(FailureInfo + 48);
      v35 = 0;
      v22 = v5;
      v33 = &v22;
      v34 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v6);
      v7 = *(const CHAR **)(FailureInfo + 120);
      v39 = 0;
      v37 = FailureInfo + 56;
      v38 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v7);
      v8 = *(_DWORD *)FailureInfo;
      v9 = *(const WCHAR **)(FailureInfo + 16);
      v43 = 0;
      v23 = v8;
      v41 = &v23;
      v42 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v9);
      v10 = *(_DWORD *)(FailureInfo + 24);
      v11 = *(const CHAR **)(FailureInfo + 64);
      v47 = 0;
      v24 = v10;
      v45 = &v24;
      v46 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v11);
      v12 = *(_DWORD *)(FailureInfo + 72);
      v13 = *(const CHAR **)(FailureInfo + 80);
      v51 = 0;
      v20 = v12;
      v49 = &v20;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *(LPCWSTR *)(FailureInfo + 88));
      v14 = *(_DWORD *)(FailureInfo + 96);
      v15 = *(const CHAR **)(FailureInfo + 104);
      v56 = 0;
      v21 = v14;
      v54 = &v21;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *(LPCWSTR *)(FailureInfo + 112));
      TlgWrite(v16, &unk_1803A1C61, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
    if ( *(_DWORD *)v17 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL) )
    {
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v28 = 0;
      v26 = &v21;
      v21 = v18;
      v27 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 0;
      v20 = CurrentThreadId;
      v30 = 4;
      v29 = &v20;
      TlgWrite(v17, &unk_1803A1D66, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v25);
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
