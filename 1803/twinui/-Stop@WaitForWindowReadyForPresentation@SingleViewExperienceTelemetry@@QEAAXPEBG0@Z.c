/*
 * XREFs of ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1801B9A54
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___::_ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___ @ 0x1801B4C8C (wil--details--ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___--_ScopeExitFn__lambda_6914.c)
 *     _lambda_16dbbe28c6f74937ed7301029aac4a5a_::operator() @ 0x1801B50F8 (_lambda_16dbbe28c6f74937ed7301029aac4a5a_--operator().c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1801BB538 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1801971B8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  int *v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  int v11; // eax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  int v14; // ecx
  const WCHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  DWORD v18; // ecx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  const struct _TlgProvider_t *v23; // rdi
  int v24; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+78h] [rbp-88h]
  int v34; // [rsp+7Ch] [rbp-84h]
  char v35[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  char v39[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v40; // [rsp+B0h] [rbp-50h]
  int v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+BCh] [rbp-44h]
  char v43[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+DCh] [rbp-24h]
  char v47[16]; // [rsp+E0h] [rbp-20h] BYREF
  DWORD *v48; // [rsp+F0h] [rbp-10h]
  int v49; // [rsp+F8h] [rbp-8h]
  int v50; // [rsp+FCh] [rbp-4h]
  char v51[16]; // [rsp+100h] [rbp+0h] BYREF
  char v52[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+128h] [rbp+28h]
  int v55; // [rsp+12Ch] [rbp+2Ch]
  char v56[16]; // [rsp+130h] [rbp+30h] BYREF
  char v57[16]; // [rsp+140h] [rbp+40h] BYREF
  char v58[16]; // [rsp+150h] [rbp+50h] BYREF
  char v59[16]; // [rsp+160h] [rbp+60h] BYREF
  char v60[32]; // [rsp+170h] [rbp+70h] BYREF
  int *v61; // [rsp+190h] [rbp+90h]
  int v62; // [rsp+198h] [rbp+98h]
  int v63; // [rsp+19Ch] [rbp+9Ch]
  DWORD *v64; // [rsp+1A0h] [rbp+A0h]
  int v65; // [rsp+1A8h] [rbp+A8h]
  int v66; // [rsp+1ACh] [rbp+ACh]
  char v67[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v68[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v9,
          (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    if ( *(_DWORD *)v10[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x200000000000uLL) )
    {
      v11 = v8[1];
      v12 = (const CHAR *)*((_QWORD *)v8 + 6);
      v34 = 0;
      v28 = v11;
      v32 = &v28;
      v33 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v12);
      v13 = (const CHAR *)*((_QWORD *)v8 + 15);
      v38 = 0;
      v36 = v8 + 14;
      v37 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v13);
      v14 = *v8;
      v15 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v42 = 0;
      v29 = v14;
      v40 = &v29;
      v41 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v15);
      v16 = v8[6];
      v17 = (const CHAR *)*((_QWORD *)v8 + 8);
      v46 = 0;
      v30 = v16;
      v44 = &v30;
      v45 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v17);
      v18 = v8[18];
      v19 = (const CHAR *)*((_QWORD *)v8 + 10);
      v50 = 0;
      v26 = v18;
      v48 = &v26;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v8 + 11));
      v20 = v8[24];
      v21 = (const CHAR *)*((_QWORD *)v8 + 13);
      v55 = 0;
      v27 = v20;
      v53 = &v27;
      v54 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v8 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, a3);
      TlgWrite(v22, &unk_18048AFD1, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v23 = (const struct _TlgProvider_t *)v10[1];
    if ( *(_DWORD *)v23 > 5u && TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x200000000000uLL) )
    {
      v24 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v63 = 0;
      v61 = &v27;
      v27 = v24;
      v62 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v66 = 0;
      v26 = CurrentThreadId;
      v65 = 4;
      v64 = &v26;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, a3);
      TlgWrite(v23, &unk_18048AF6C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v60);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)((char *)this + 8));
}
