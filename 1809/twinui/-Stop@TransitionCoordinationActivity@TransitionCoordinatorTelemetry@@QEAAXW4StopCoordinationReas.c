/*
 * XREFs of ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x1803D9A78
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x1800105A0 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x1803D9F88 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F5190 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18017A4A4 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(__int64 a1, int a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  void (__cdecl *v7)(); // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  int v10; // eax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  DWORD v19; // ecx
  const CHAR *v20; // rdx
  TraceLoggingHProvider v21; // r10
  const struct _TlgProvider_t *v22; // rdi
  int v23; // ecx
  DWORD CurrentThreadId; // eax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  char v31[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+78h] [rbp-88h]
  int v34; // [rsp+7Ch] [rbp-84h]
  DWORD *v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  int *v38; // [rsp+90h] [rbp-70h]
  int v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+9Ch] [rbp-64h]
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v42; // [rsp+C0h] [rbp-40h]
  int v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+CCh] [rbp-34h]
  char v45[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v46; // [rsp+E0h] [rbp-20h]
  int v47; // [rsp+E8h] [rbp-18h]
  int v48; // [rsp+ECh] [rbp-14h]
  char v49[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v50; // [rsp+100h] [rbp+0h]
  int v51; // [rsp+108h] [rbp+8h]
  int v52; // [rsp+10Ch] [rbp+Ch]
  char v53[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char v57[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v58; // [rsp+140h] [rbp+40h]
  int v59; // [rsp+148h] [rbp+48h]
  int v60; // [rsp+14Ch] [rbp+4Ch]
  char v61[16]; // [rsp+150h] [rbp+50h] BYREF
  char v62[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v63; // [rsp+170h] [rbp+70h]
  int v64; // [rsp+178h] [rbp+78h]
  int v65; // [rsp+17Ch] [rbp+7Ch]
  char v66[16]; // [rsp+180h] [rbp+80h] BYREF
  char v67[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v68; // [rsp+1A0h] [rbp+A0h]
  int v69; // [rsp+1A8h] [rbp+A8h]
  int v70; // [rsp+1ACh] [rbp+ACh]

  v2 = *(int **)(a1 + 48);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v7 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v9 = wil::details::static_lazy<WindowManagementLogging>::get(v8, v7);
  if ( v6 )
  {
    if ( *(_DWORD *)v9[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
    {
      v10 = v6[1];
      v11 = (const CHAR *)*((_QWORD *)v6 + 6);
      v44 = 0;
      v28 = v10;
      v42 = &v28;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v11);
      v12 = (const CHAR *)*((_QWORD *)v6 + 15);
      v48 = 0;
      v46 = v6 + 14;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      v13 = *v6;
      v14 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v52 = 0;
      v29 = v13;
      v50 = &v29;
      v51 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v14);
      v15 = v6[6];
      v16 = (const CHAR *)*((_QWORD *)v6 + 8);
      v56 = 0;
      v30 = v15;
      v54 = &v30;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v16);
      v17 = v6[18];
      v18 = (const CHAR *)*((_QWORD *)v6 + 10);
      v60 = 0;
      v25 = v17;
      v58 = &v25;
      v59 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v6 + 11));
      v19 = v6[24];
      v20 = (const CHAR *)*((_QWORD *)v6 + 13);
      v65 = 0;
      v26 = v19;
      v63 = &v26;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v6 + 14));
      v70 = 0;
      v68 = &v27;
      v27 = a2;
      v69 = 4;
      TlgWrite(v21, &unk_1804F8A68, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v22 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v22 > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
    {
      v23 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v34 = 0;
      v32 = &v27;
      v27 = v23;
      v33 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v37 = 0;
      v40 = 0;
      v26 = CurrentThreadId;
      v35 = &v26;
      v38 = &v25;
      v36 = 4;
      v25 = a2;
      v39 = 4;
      TlgWrite(v22, &unk_1804F89B2, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v31);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
