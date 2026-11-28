/*
 * XREFs of ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x1801ECF8C
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x1801E6408 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x1801EF800 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this,
        HWND a2,
        HWND a3,
        char a4,
        HWND a5)
{
  int *v8; // rdi
  int v9; // eax
  int *v10; // rdi
  __int64 v11; // rcx
  TraceLoggingHProvider v12; // r10
  const struct _TlgProvider_t *v13; // rdi
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  int v16; // [rsp+40h] [rbp-C8h] BYREF
  int v17; // [rsp+44h] [rbp-C4h] BYREF
  int v18; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  HWND v21; // [rsp+58h] [rbp-B0h] BYREF
  HWND v22; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v23[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v24[32]; // [rsp+78h] [rbp-90h] BYREF
  int *v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  DWORD *p_CurrentThreadId; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  _QWORD *v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  HWND *v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  char *v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  HWND *v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h]
  _BYTE pData[32]; // [rsp+F8h] [rbp-10h] BYREF
  int *v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  _BYTE v40[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v41; // [rsp+138h] [rbp+30h]
  __int64 v42; // [rsp+140h] [rbp+38h]
  _BYTE v43[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v44; // [rsp+158h] [rbp+50h]
  __int64 v45; // [rsp+160h] [rbp+58h]
  _BYTE v46[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v47; // [rsp+178h] [rbp+70h]
  __int64 v48; // [rsp+180h] [rbp+78h]
  _BYTE v49[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v50; // [rsp+198h] [rbp+90h]
  __int64 v51; // [rsp+1A0h] [rbp+98h]
  _BYTE v52[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v53[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 *v54; // [rsp+1C8h] [rbp+C0h]
  __int64 v55; // [rsp+1D0h] [rbp+C8h]
  _BYTE v56[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v57[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  DWORD *v58; // [rsp+1F8h] [rbp+F0h]
  __int64 v59; // [rsp+200h] [rbp+F8h]
  int *v60; // [rsp+208h] [rbp+100h]
  __int64 v61; // [rsp+210h] [rbp+108h]
  _BYTE v62[16]; // [rsp+218h] [rbp+110h] BYREF
  HWND *v63; // [rsp+228h] [rbp+120h]
  __int64 v64; // [rsp+230h] [rbp+128h]
  HWND *v65; // [rsp+238h] [rbp+130h]
  __int64 v66; // [rsp+240h] [rbp+138h]
  char *v67; // [rsp+248h] [rbp+140h]
  __int64 v68; // [rsp+250h] [rbp+148h]
  _QWORD *v69; // [rsp+258h] [rbp+150h]
  __int64 v70; // [rsp+260h] [rbp+158h]
  char v71; // [rsp+2C0h] [rbp+1B8h] BYREF

  v71 = a4;
  v23[1] = -2LL;
  v8 = (int *)*((_QWORD *)this + 6);
  v9 = v8[19];
  if ( v9 < 0 && v9 == v8[21] )
    v10 = v8 + 20;
  else
    v10 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v10 )
  {
    if ( **(_DWORD **)(wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                         v11,
                         lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      v16 = v10[1];
      v38 = &v16;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, *((LPCSTR *)v10 + 6));
      v41 = v10 + 14;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, *((LPCSTR *)v10 + 15));
      v17 = *v10;
      v44 = &v17;
      v45 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, *((LPCWSTR *)v10 + 2));
      v18 = v10[6];
      v47 = &v18;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCSTR *)v10 + 8));
      v19 = v10[18];
      v50 = &v19;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCSTR *)v10 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v10 + 11));
      LODWORD(v20) = v10[24];
      v54 = &v20;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCSTR *)v10 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v10 + 14));
      CurrentThreadId = v10[2];
      v58 = &CurrentThreadId;
      v59 = 4LL;
      v15 = v10[15];
      v60 = &v15;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCSTR *)v10 + 5));
      v21 = a2;
      v63 = &v21;
      v64 = 8LL;
      v22 = a3;
      v65 = &v22;
      v66 = 8LL;
      v67 = &v71;
      v68 = 1LL;
      v23[0] = a5;
      v69 = v23;
      v70 = 8LL;
      TlgWrite(v12, &unk_18048CD7F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x17u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v13 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                                              v11,
                                              lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)
                                          + 8);
    if ( *(_DWORD *)v13 > 5u )
    {
      v15 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v25 = &v15;
      v26 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v28 = 4LL;
      v23[0] = a2;
      v29 = v23;
      v30 = 8LL;
      v22 = a3;
      v31 = &v22;
      v32 = 8LL;
      v33 = &v71;
      v34 = 1LL;
      v21 = a5;
      v35 = &v21;
      v36 = 8LL;
      TlgWrite(v13, &unk_18048CCF8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v24);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)((char *)this + 8));
}
