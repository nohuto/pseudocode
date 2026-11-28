/*
 * XREFs of ?StopActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@MEAAXXZ @ 0x1800C6F60
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800C6B4C (-Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800C7398 (-zInternalStop@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgRefl.c)
 */

void __fastcall PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::StopActivity(
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *this)
{
  int *v1; // rsi
  int v3; // eax
  int *v4; // rsi
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  int v14; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  int v19; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  char v22[32]; // [rsp+58h] [rbp-B0h] BYREF
  void *v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h]
  int *v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  DWORD *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  void *v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  __int64 *v32; // [rsp+D8h] [rbp-30h]
  __int64 v33; // [rsp+E0h] [rbp-28h]
  int *v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  char v36[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v37; // [rsp+108h] [rbp+0h]
  __int64 v38; // [rsp+110h] [rbp+8h]
  char v39[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v40; // [rsp+128h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+28h]
  char v42[16]; // [rsp+138h] [rbp+30h] BYREF
  __int64 *v43; // [rsp+148h] [rbp+40h]
  __int64 v44; // [rsp+150h] [rbp+48h]
  char v45[16]; // [rsp+158h] [rbp+50h] BYREF
  DWORD *v46; // [rsp+168h] [rbp+60h]
  __int64 v47; // [rsp+170h] [rbp+68h]
  char v48[16]; // [rsp+178h] [rbp+70h] BYREF
  char v49[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v50; // [rsp+198h] [rbp+90h]
  __int64 v51; // [rsp+1A0h] [rbp+98h]
  char v52[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v53[16]; // [rsp+1B8h] [rbp+B0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v6 = PenSignalManagerLogging::Provider(v5);
  v7 = v6;
  if ( v4 )
  {
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x400000000000uLL) )
    {
      v8 = (const CHAR *)*((_QWORD *)v4 + 6);
      v30 = &`PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::StartActivity'::`4'::_TlgActivityPrivacyTag;
      v31 = 8LL;
      v32 = &v21;
      v18 = v4[1];
      v34 = &v18;
      v21 = 0x1000000LL;
      v33 = 8LL;
      v35 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v8);
      v9 = (const CHAR *)*((_QWORD *)v4 + 15);
      v37 = v4 + 14;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v9);
      v10 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v19 = *v4;
      v40 = &v19;
      v41 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v10);
      v11 = (const CHAR *)*((_QWORD *)v4 + 8);
      LODWORD(v20) = v4[6];
      v43 = &v20;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 10);
      v16 = v4[18];
      v46 = &v16;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v4 + 11));
      v13 = (const CHAR *)*((_QWORD *)v4 + 13);
      v17 = v4[24];
      v50 = &v17;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v4 + 14));
      TlgWrite(v7, &unk_1805167B4, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x400000000000uLL) )
  {
    v24 = 8LL;
    v23 = &`PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v14 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v25 = &v17;
    v17 = v14;
    v26 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v28 = 4LL;
    v16 = CurrentThreadId;
    v27 = &v16;
    TlgWrite(v7, &unk_180516753, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)((char *)this + 8));
}
