/*
 * XREFs of ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x1802536D8
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802548B8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800F3608 (-LockExclusive@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F5190 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?SetStopResult@?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801590F0 (-SetStopResult@-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180258A30 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::OpenWithDialogActivity::Stop(
        OpenWithTelemetry::OpenWithDialogActivity *this,
        int a2,
        char a3)
{
  int v3; // edi
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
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
  DWORD v25; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  int v29; // [rsp+50h] [rbp-B8h] BYREF
  char v30[32]; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK **v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+80h] [rbp-88h]
  int v33; // [rsp+84h] [rbp-84h]
  DWORD *v34; // [rsp+88h] [rbp-80h]
  int v35; // [rsp+90h] [rbp-78h]
  int v36; // [rsp+94h] [rbp-74h]
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v38; // [rsp+B8h] [rbp-50h]
  int v39; // [rsp+C0h] [rbp-48h]
  int v40; // [rsp+C4h] [rbp-44h]
  char v41[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v42; // [rsp+D8h] [rbp-30h]
  int v43; // [rsp+E0h] [rbp-28h]
  int v44; // [rsp+E4h] [rbp-24h]
  char v45[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v46; // [rsp+F8h] [rbp-10h]
  int v47; // [rsp+100h] [rbp-8h]
  int v48; // [rsp+104h] [rbp-4h]
  char v49[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v50; // [rsp+118h] [rbp+10h]
  int v51; // [rsp+120h] [rbp+18h]
  int v52; // [rsp+124h] [rbp+1Ch]
  char v53[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v54; // [rsp+138h] [rbp+30h]
  int v55; // [rsp+140h] [rbp+38h]
  int v56; // [rsp+144h] [rbp+3Ch]
  char v57[16]; // [rsp+148h] [rbp+40h] BYREF
  char v58[16]; // [rsp+158h] [rbp+50h] BYREF
  RTL_SRWLOCK **v59; // [rsp+168h] [rbp+60h]
  int v60; // [rsp+170h] [rbp+68h]
  int v61; // [rsp+174h] [rbp+6Ch]
  char v62[16]; // [rsp+178h] [rbp+70h] BYREF
  char v63[16]; // [rsp+188h] [rbp+80h] BYREF

  v3 = a2;
  if ( a3 && a2 == -2147023673 )
    v3 = 0;
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v26);
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    *((_QWORD *)this + 6),
    v3,
    0LL);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
  v5 = (int *)*((_QWORD *)this + 6);
  v6 = v5[19];
  if ( v6 < 0 && v6 == v5[21] )
    v7 = v5 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<OpenWithLogging>::get(
         v8,
         lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( **(_DWORD **)(v9 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 8), 0x400000000000uLL) )
    {
      v10 = v7[1];
      v11 = (const CHAR *)*((_QWORD *)v7 + 6);
      v40 = 0;
      v27 = v10;
      v38 = &v27;
      v39 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v11);
      v12 = (const CHAR *)*((_QWORD *)v7 + 15);
      v44 = 0;
      v42 = v7 + 14;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v12);
      v13 = *v7;
      v14 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v48 = 0;
      v28 = v13;
      v46 = &v28;
      v47 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v14);
      v15 = v7[6];
      v16 = (const CHAR *)*((_QWORD *)v7 + 8);
      v52 = 0;
      v29 = v15;
      v50 = &v29;
      v51 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v16);
      v17 = v7[18];
      v18 = (const CHAR *)*((_QWORD *)v7 + 10);
      v56 = 0;
      v25 = v17;
      v54 = &v25;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v7 + 11));
      v19 = v7[24];
      v20 = (const CHAR *)*((_QWORD *)v7 + 13);
      v61 = 0;
      LODWORD(v26) = v19;
      v59 = &v26;
      v60 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v7 + 14));
      TlgWrite(v21, &unk_1804E349F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v22 = *(const struct _TlgProvider_t **)(v9 + 8);
    if ( *(_DWORD *)v22 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 8), 0x400000000000uLL) )
    {
      v23 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v33 = 0;
      v31 = &v26;
      LODWORD(v26) = v23;
      v32 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v36 = 0;
      v25 = CurrentThreadId;
      v35 = 4;
      v34 = &v25;
      TlgWrite(v22, &unk_1804E35AD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::OpenWithDialogActivity *)((char *)this + 8));
}
