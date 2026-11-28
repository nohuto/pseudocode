/*
 * XREFs of ?StopActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18006A260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180049264 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgR.c)
 *     _TlgCreateSz @ 0x1800DD190 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800DD1C8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18011CDDC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18014C858 (-Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SystemModeChangedActivity::StopActivity(
        PersonalizeSettingsTelemetry::SystemModeChangedActivity *this)
{
  int *v1; // rsi
  int v3; // eax
  int *v4; // rsi
  const struct _TlgProvider_t *v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  const CHAR *v7; // rdx
  const CHAR *v8; // rdx
  const WCHAR *v9; // rdx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v15; // [rsp+38h] [rbp-D0h] BYREF
  int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  char v21[32]; // [rsp+58h] [rbp-B0h] BYREF
  void *v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  int *v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  DWORD *v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  void *v29; // [rsp+C8h] [rbp-40h]
  __int64 v30; // [rsp+D0h] [rbp-38h]
  __int64 *v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  int *v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]
  char v35[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  char v38[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v39; // [rsp+128h] [rbp+20h]
  __int64 v40; // [rsp+130h] [rbp+28h]
  char v41[16]; // [rsp+138h] [rbp+30h] BYREF
  __int64 *v42; // [rsp+148h] [rbp+40h]
  __int64 v43; // [rsp+150h] [rbp+48h]
  char v44[16]; // [rsp+158h] [rbp+50h] BYREF
  DWORD *v45; // [rsp+168h] [rbp+60h]
  __int64 v46; // [rsp+170h] [rbp+68h]
  char v47[16]; // [rsp+178h] [rbp+70h] BYREF
  char v48[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v49; // [rsp+198h] [rbp+90h]
  __int64 v50; // [rsp+1A0h] [rbp+98h]
  char v51[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v52[16]; // [rsp+1B8h] [rbp+B0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v5 = PersonalizeSettingsLogging::Provider();
  v6 = v5;
  if ( v4 )
  {
    if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x400000000000uLL) )
    {
      v7 = (const CHAR *)*((_QWORD *)v4 + 6);
      v29 = &`PersonalizeSettingsTelemetry::SystemModeChangedActivity::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v30 = 8LL;
      v31 = &v20;
      v17 = v4[1];
      v33 = &v17;
      v20 = 0x1000000LL;
      v32 = 8LL;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v7);
      v8 = (const CHAR *)*((_QWORD *)v4 + 15);
      v36 = v4 + 14;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v8);
      v9 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v18 = *v4;
      v39 = &v18;
      v40 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v9);
      v10 = (const CHAR *)*((_QWORD *)v4 + 8);
      LODWORD(v19) = v4[6];
      v42 = &v19;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v10);
      v11 = (const CHAR *)*((_QWORD *)v4 + 10);
      v15 = v4[18];
      v45 = &v15;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v11);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCWSTR *)v4 + 11));
      v12 = (const CHAR *)*((_QWORD *)v4 + 13);
      v16 = v4[24];
      v49 = &v16;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v4 + 14));
      TlgWrite(v6, &unk_1802E433A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x400000000000uLL) )
  {
    v23 = 8LL;
    v22 = &`PersonalizeSettingsTelemetry::SystemModeChangedActivity::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v13 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v24 = &v16;
    v16 = v13;
    v25 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v27 = 4LL;
    v15 = CurrentThreadId;
    v26 = &v15;
    TlgWrite(v6, &unk_1802E446B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v21);
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)((char *)this + 8));
}
