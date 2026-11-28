/*
 * XREFs of ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x180159620
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x18015B238 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F5190 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x18015DE7C (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const WCHAR *a2,
        int a3,
        char a4,
        bool a5)
{
  int *v5; // rdi
  int v8; // eax
  int *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  const struct _TlgProvider_t *v19; // rdi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  char v27[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  DWORD *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  char v32[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  bool *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char pData[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  char v42[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  char v45[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  char v48[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  char v51[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v52; // [rsp+170h] [rbp+70h]
  __int64 v53; // [rsp+178h] [rbp+78h]
  char v54[16]; // [rsp+180h] [rbp+80h] BYREF
  char v55[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v56; // [rsp+1A0h] [rbp+A0h]
  __int64 v57; // [rsp+1A8h] [rbp+A8h]
  char v58[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v59[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v60[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v61; // [rsp+1E0h] [rbp+E0h]
  __int64 v62; // [rsp+1E8h] [rbp+E8h]
  char *v63; // [rsp+1F0h] [rbp+F0h]
  __int64 v64; // [rsp+1F8h] [rbp+F8h]
  bool *v65; // [rsp+200h] [rbp+100h]
  __int64 v66; // [rsp+208h] [rbp+108h]
  int v67; // [rsp+270h] [rbp+170h] BYREF
  char v68; // [rsp+278h] [rbp+178h] BYREF

  v68 = a4;
  v67 = a3;
  v5 = (int *)*((_QWORD *)this + 6);
  v8 = v5[19];
  if ( v8 < 0 && v8 == v5[21] )
    v9 = v5 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v11 = wil::details::static_lazy<AutoplayUILogging>::get(
          v10,
          lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  if ( v9 )
  {
    if ( **(_DWORD **)(v11 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v11 + 8), 0x400000000000uLL) )
    {
      v12 = (const CHAR *)*((_QWORD *)v9 + 6);
      v24 = v9[1];
      v40 = &v24;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v12);
      v13 = (const CHAR *)*((_QWORD *)v9 + 15);
      v43 = v9 + 14;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v13);
      v14 = (const WCHAR *)*((_QWORD *)v9 + 2);
      v25 = *v9;
      v46 = &v25;
      v47 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v14);
      v15 = (const CHAR *)*((_QWORD *)v9 + 8);
      v26 = v9[6];
      v49 = &v26;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v15);
      v16 = (const CHAR *)*((_QWORD *)v9 + 10);
      v22 = v9[18];
      v52 = &v22;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v9 + 11));
      v17 = (const CHAR *)*((_QWORD *)v9 + 13);
      v23 = v9[24];
      v56 = &v23;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v9 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, a2);
      v62 = 4LL;
      v63 = &v68;
      v61 = &v67;
      v65 = &a5;
      v64 = 1LL;
      v66 = 1LL;
      TlgWrite(v18, &unk_1804DB298, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v19 = *(const struct _TlgProvider_t **)(v11 + 8);
    if ( *(_DWORD *)v19 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v11 + 8), 0x400000000000uLL) )
    {
      v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v28 = &v23;
      v23 = v20;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      v22 = CurrentThreadId;
      v30 = &v22;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, a2);
      v34 = 4LL;
      v35 = &v68;
      v33 = &v67;
      v37 = &a5;
      v36 = 1LL;
      v38 = 1LL;
      TlgWrite(v19, &unk_1804DB3D5, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AutoplayUITelemetry::InvokeAutoplayHandler *)((char *)this + 8));
}
