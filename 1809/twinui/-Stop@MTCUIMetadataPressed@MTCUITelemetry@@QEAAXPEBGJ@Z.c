/*
 * XREFs of ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z @ 0x1803EA444
 * Callers:
 *     _lambda_25b8a983a980ac1e1576f02b1e8b5726_::operator() @ 0x1803E8A9C (_lambda_25b8a983a980ac1e1576f02b1e8b5726_--operator().c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1803EABD8 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F5190 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z @ 0x1803E21FC (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::MTCUIMetadataPressed::Stop(
        MTCUITelemetry::MTCUIMetadataPressed *this,
        const WCHAR *a2,
        int a3)
{
  int *v3; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  LPVOID v9; // rax
  int v10; // eax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  DWORD v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  TraceLoggingHProvider v21; // r10
  const struct _TlgProvider_t *v22; // rdi
  int v23; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  char v30[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+7Ch] [rbp-84h]
  DWORD *v34; // [rsp+80h] [rbp-80h]
  int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h]
  char v37[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+A8h] [rbp-58h]
  int v40; // [rsp+ACh] [rbp-54h]
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v42; // [rsp+D0h] [rbp-30h]
  int v43; // [rsp+D8h] [rbp-28h]
  int v44; // [rsp+DCh] [rbp-24h]
  char v45[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v46; // [rsp+F0h] [rbp-10h]
  int v47; // [rsp+F8h] [rbp-8h]
  int v48; // [rsp+FCh] [rbp-4h]
  char v49[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v50; // [rsp+110h] [rbp+10h]
  int v51; // [rsp+118h] [rbp+18h]
  int v52; // [rsp+11Ch] [rbp+1Ch]
  char v53[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v54; // [rsp+130h] [rbp+30h]
  int v55; // [rsp+138h] [rbp+38h]
  int v56; // [rsp+13Ch] [rbp+3Ch]
  char v57[16]; // [rsp+140h] [rbp+40h] BYREF
  DWORD *v58; // [rsp+150h] [rbp+50h]
  int v59; // [rsp+158h] [rbp+58h]
  int v60; // [rsp+15Ch] [rbp+5Ch]
  char v61[16]; // [rsp+160h] [rbp+60h] BYREF
  char v62[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v63; // [rsp+180h] [rbp+80h]
  int v64; // [rsp+188h] [rbp+88h]
  int v65; // [rsp+18Ch] [rbp+8Ch]
  char v66[16]; // [rsp+190h] [rbp+90h] BYREF
  char v67[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v68[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v69; // [rsp+1C0h] [rbp+C0h]
  int v70; // [rsp+1C8h] [rbp+C8h]
  int v71; // [rsp+1CCh] [rbp+CCh]
  int v72; // [rsp+220h] [rbp+120h] BYREF

  v72 = a3;
  v3 = (int *)*((_QWORD *)this + 6);
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<MTCUILogging>::get(
         v8,
         (void (__cdecl *)())lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( **((_DWORD **)v9 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
    {
      v10 = v7[1];
      v11 = (const CHAR *)*((_QWORD *)v7 + 6);
      v44 = 0;
      v27 = v10;
      v42 = &v27;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v11);
      v12 = (const CHAR *)*((_QWORD *)v7 + 15);
      v48 = 0;
      v46 = v7 + 14;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      v13 = *v7;
      v14 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v52 = 0;
      v28 = v13;
      v50 = &v28;
      v51 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v14);
      v15 = v7[6];
      v16 = (const CHAR *)*((_QWORD *)v7 + 8);
      v56 = 0;
      v29 = v15;
      v54 = &v29;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v16);
      v17 = v7[18];
      v18 = (const CHAR *)*((_QWORD *)v7 + 10);
      v60 = 0;
      v25 = v17;
      v58 = &v25;
      v59 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v7 + 11));
      v19 = v7[24];
      v20 = (const CHAR *)*((_QWORD *)v7 + 13);
      v65 = 0;
      v26 = v19;
      v63 = &v26;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v7 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, a2);
      v71 = 0;
      v69 = &v72;
      v70 = 4;
      TlgWrite(v21, &unk_1804F9289, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v22 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
    if ( *(_DWORD *)v22 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
    {
      v23 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v33 = 0;
      v31 = &v26;
      v26 = v23;
      v32 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v36 = 0;
      v25 = CurrentThreadId;
      v35 = 4;
      v34 = &v25;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, a2);
      v40 = 0;
      v38 = &v72;
      v39 = 4;
      TlgWrite(v22, &unk_1804F9227, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((MTCUITelemetry::MTCUIMetadataPressed *)((char *)this + 8));
}
