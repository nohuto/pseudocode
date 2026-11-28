/*
 * XREFs of ?StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x1803A1140
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x18004F010 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802C2F70 (-zInternalStop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StopActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  int *v1; // rsi
  int v3; // eax
  int *v4; // rsi
  const CHAR *v5; // rdx
  const CHAR *v6; // rdx
  const WCHAR *v7; // rdx
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  TraceLoggingHProvider v11; // r10
  const struct _TlgProvider_t *v12; // rdi
  int v13; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v15; // [rsp+38h] [rbp-D0h] BYREF
  int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v20; // [rsp+50h] [rbp-B8h] BYREF
  BOOL fPending; // [rsp+54h] [rbp-B4h] BYREF
  char v22[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h]
  DWORD *v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  char v30[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  char v33[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  char v36[16]; // [rsp+108h] [rbp+0h] BYREF
  DWORD *v37; // [rsp+118h] [rbp+10h]
  __int64 v38; // [rsp+120h] [rbp+18h]
  char v39[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v40; // [rsp+138h] [rbp+30h]
  __int64 v41; // [rsp+140h] [rbp+38h]
  char v42[16]; // [rsp+148h] [rbp+40h] BYREF
  char v43[16]; // [rsp+158h] [rbp+50h] BYREF
  BOOL *v44; // [rsp+168h] [rbp+60h]
  __int64 v45; // [rsp+170h] [rbp+68h]
  char v46[16]; // [rsp+178h] [rbp+70h] BYREF
  char v47[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  Context = 0LL;
  if ( v4 )
  {
    if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      Context = qword_1805FB6D8;
      qword_1805FB6D8[0] = &DefaultAssocTelemetry::`vftable';
      qword_1805FB6F0 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FB6D8, qword_1805FB6F0);
      InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1805FB6D8);
    }
    if ( **((_DWORD **)Context + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x400000000000uLL) )
    {
      v5 = (const CHAR *)*((_QWORD *)v4 + 6);
      v17 = v4[1];
      v28 = &v17;
      v29 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v30, v5);
      v6 = (const CHAR *)*((_QWORD *)v4 + 15);
      v31 = v4 + 14;
      v32 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v33, v6);
      v7 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v18 = *v4;
      v34 = &v18;
      v35 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v7);
      v8 = (const CHAR *)*((_QWORD *)v4 + 8);
      v15 = v4[6];
      v37 = &v15;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v8);
      v9 = (const CHAR *)*((_QWORD *)v4 + 10);
      v16 = v4[18];
      v40 = &v16;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v9);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, *((LPCWSTR *)v4 + 11));
      v10 = (const CHAR *)*((_QWORD *)v4 + 13);
      v20 = v4[24];
      v44 = &v20;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v10);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *((LPCWSTR *)v4 + 14));
      TlgWrite(v11, &unk_1805755A7, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &v20, &Context) && v20 )
    {
      Context = qword_1805FB6D8;
      qword_1805FB6D8[0] = &DefaultAssocTelemetry::`vftable';
      qword_1805FB6F0 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FB6D8, qword_1805FB6F0);
      InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1805FB6D8);
    }
    v12 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
    if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x400000000000uLL) )
    {
      v13 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v23 = &v16;
      v16 = v13;
      v24 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v26 = 4LL;
      v15 = CurrentThreadId;
      v25 = &v15;
      TlgWrite(v12, &unk_180575560, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v22);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)((char *)this + 8));
}
