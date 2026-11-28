/*
 * XREFs of ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x180075E10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     GetCurrentThreadId_0 @ 0x180019CB8 (GetCurrentThreadId_0.c)
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180075B98 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800762D4 (-zInternalStop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflec.c)
 *     _TlgCreateSz @ 0x1800BFCCC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800BFD04 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180100E48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StopActivity(
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *this)
{
  int *v1; // rsi
  int v3; // eax
  int *v4; // rsi
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
  DWORD v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  DWORD CurrentThreadId_0; // eax
  DWORD v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  char v26[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v27; // [rsp+70h] [rbp-90h]
  int v28; // [rsp+78h] [rbp-88h]
  int v29; // [rsp+7Ch] [rbp-84h]
  DWORD *v30; // [rsp+80h] [rbp-80h]
  int v31; // [rsp+88h] [rbp-78h]
  int v32; // [rsp+8Ch] [rbp-74h]
  char pData[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B8h] [rbp-48h]
  int v36; // [rsp+BCh] [rbp-44h]
  char v37[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+DCh] [rbp-24h]
  char v41[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v42; // [rsp+F0h] [rbp-10h]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]
  char v45[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v46; // [rsp+110h] [rbp+10h]
  int v47; // [rsp+118h] [rbp+18h]
  int v48; // [rsp+11Ch] [rbp+1Ch]
  char v49[16]; // [rsp+120h] [rbp+20h] BYREF
  DWORD *v50; // [rsp+130h] [rbp+30h]
  int v51; // [rsp+138h] [rbp+38h]
  int v52; // [rsp+13Ch] [rbp+3Ch]
  char v53[16]; // [rsp+140h] [rbp+40h] BYREF
  char v54[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v55; // [rsp+160h] [rbp+60h]
  int v56; // [rsp+168h] [rbp+68h]
  int v57; // [rsp+16Ch] [rbp+6Ch]
  char v58[16]; // [rsp+170h] [rbp+70h] BYREF
  char v59[16]; // [rsp+180h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v6 = CoCreateInstanceAsSystemLogging::Provider(v5);
  v7 = v6;
  if ( v4 )
  {
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x200000000000uLL) )
    {
      v8 = v4[1];
      v9 = (const CHAR *)*((_QWORD *)v4 + 6);
      v36 = 0;
      v23 = v8;
      v34 = &v23;
      v35 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v9);
      v10 = (const CHAR *)*((_QWORD *)v4 + 15);
      v40 = 0;
      v38 = v4 + 14;
      v39 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v10);
      v11 = *v4;
      v12 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v44 = 0;
      v24 = v11;
      v42 = &v24;
      v43 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v12);
      v13 = v4[6];
      v14 = (const CHAR *)*((_QWORD *)v4 + 8);
      v48 = 0;
      v25 = v13;
      v46 = &v25;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v14);
      v15 = v4[18];
      v16 = (const CHAR *)*((_QWORD *)v4 + 10);
      v52 = 0;
      v21 = v15;
      v50 = &v21;
      v51 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v4 + 11));
      v17 = v4[24];
      v18 = (const CHAR *)*((_QWORD *)v4 + 13);
      v57 = 0;
      v22 = v17;
      v55 = &v22;
      v56 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v4 + 14));
      TlgWrite(v7, &unk_180348631, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x200000000000uLL) )
  {
    v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v29 = 0;
    v27 = &v22;
    v22 = v19;
    v28 = 4;
    CurrentThreadId_0 = GetCurrentThreadId_0();
    v32 = 0;
    v21 = CurrentThreadId_0;
    v30 = &v21;
    v31 = 4;
    TlgWrite(v7, &unk_180348741, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v26);
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)((char *)this + 8));
}
