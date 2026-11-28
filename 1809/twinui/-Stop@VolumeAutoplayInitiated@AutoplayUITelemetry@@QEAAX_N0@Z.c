/*
 * XREFs of ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z @ 0x180159C2C
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180158980 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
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

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::Stop(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        char a2,
        char a3)
{
  int *v3; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const WCHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  TraceLoggingHProvider v15; // r10
  const struct _TlgProvider_t *v16; // rdi
  int v17; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  char v24[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  DWORD *v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  char *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  char *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  char v36[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  char v39[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  char v42[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  char v45[16]; // [rsp+140h] [rbp+40h] BYREF
  DWORD *v46; // [rsp+150h] [rbp+50h]
  __int64 v47; // [rsp+158h] [rbp+58h]
  char v48[16]; // [rsp+160h] [rbp+60h] BYREF
  char v49[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v50; // [rsp+180h] [rbp+80h]
  __int64 v51; // [rsp+188h] [rbp+88h]
  char v52[16]; // [rsp+190h] [rbp+90h] BYREF
  char v53[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char *v54; // [rsp+1B0h] [rbp+B0h]
  __int64 v55; // [rsp+1B8h] [rbp+B8h]
  char *v56; // [rsp+1C0h] [rbp+C0h]
  __int64 v57; // [rsp+1C8h] [rbp+C8h]
  char v58; // [rsp+218h] [rbp+118h] BYREF
  char v59; // [rsp+220h] [rbp+120h] BYREF

  v59 = a3;
  v58 = a2;
  v3 = (int *)*((_QWORD *)this + 6);
  v5 = v3[19];
  if ( v5 < 0 && v5 == v3[21] )
    v6 = v3 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = wil::details::static_lazy<AutoplayUILogging>::get(
         v7,
         lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    if ( **(_DWORD **)(v8 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x200000000000uLL) )
    {
      v9 = (const CHAR *)*((_QWORD *)v6 + 6);
      v21 = v6[1];
      v34 = &v21;
      v35 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v9);
      v10 = (const CHAR *)*((_QWORD *)v6 + 15);
      v37 = v6 + 14;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v10);
      v11 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v22 = *v6;
      v40 = &v22;
      v41 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v11);
      v12 = (const CHAR *)*((_QWORD *)v6 + 8);
      v23 = v6[6];
      v43 = &v23;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v12);
      v13 = (const CHAR *)*((_QWORD *)v6 + 10);
      v19 = v6[18];
      v46 = &v19;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v6 + 11));
      v14 = (const CHAR *)*((_QWORD *)v6 + 13);
      v20 = v6[24];
      v50 = &v20;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v6 + 14));
      v55 = 1LL;
      v54 = &v58;
      v56 = &v59;
      v57 = 1LL;
      TlgWrite(v15, &unk_1804DBCA4, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v16 = *(const struct _TlgProvider_t **)(v8 + 8);
    if ( *(_DWORD *)v16 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x200000000000uLL) )
    {
      v17 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v25 = &v20;
      v20 = v17;
      v26 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v28 = 4LL;
      v19 = CurrentThreadId;
      v31 = &v59;
      v27 = &v19;
      v30 = 1LL;
      v29 = &v58;
      v32 = 1LL;
      TlgWrite(v16, &unk_1804DBDCF, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v24);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AutoplayUITelemetry::VolumeAutoplayInitiated *)((char *)this + 8));
}
