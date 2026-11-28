/*
 * XREFs of ?StopActivity@UpdateCreative@SoftLandingTelemetry@@MEAAXXZ @ 0x180350950
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18019C4BC (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x1801A0C7C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall SoftLandingTelemetry::UpdateCreative::StopActivity(SoftLandingTelemetry::UpdateCreative *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 (*v5)(); // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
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
  DWORD v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  int v30; // [rsp+4Ch] [rbp-BCh] BYREF
  int v31; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v33; // [rsp+78h] [rbp-90h]
  int v34; // [rsp+80h] [rbp-88h]
  int v35; // [rsp+84h] [rbp-84h]
  char v36[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v37; // [rsp+98h] [rbp-70h]
  int v38; // [rsp+A0h] [rbp-68h]
  int v39; // [rsp+A4h] [rbp-64h]
  char v40[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v41; // [rsp+B8h] [rbp-50h]
  int v42; // [rsp+C0h] [rbp-48h]
  int v43; // [rsp+C4h] [rbp-44h]
  char v44[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v45; // [rsp+D8h] [rbp-30h]
  int v46; // [rsp+E0h] [rbp-28h]
  int v47; // [rsp+E4h] [rbp-24h]
  char v48[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v49; // [rsp+F8h] [rbp-10h]
  int v50; // [rsp+100h] [rbp-8h]
  int v51; // [rsp+104h] [rbp-4h]
  char v52[16]; // [rsp+108h] [rbp+0h] BYREF
  char v53[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v54; // [rsp+128h] [rbp+20h]
  int v55; // [rsp+130h] [rbp+28h]
  int v56; // [rsp+134h] [rbp+2Ch]
  char v57[16]; // [rsp+138h] [rbp+30h] BYREF
  char v58[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v59; // [rsp+158h] [rbp+50h]
  int v60; // [rsp+160h] [rbp+58h]
  int v61; // [rsp+164h] [rbp+5Ch]
  int *v62; // [rsp+168h] [rbp+60h]
  int v63; // [rsp+170h] [rbp+68h]
  int v64; // [rsp+174h] [rbp+6Ch]
  char v65[16]; // [rsp+178h] [rbp+70h] BYREF
  char v66[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v67; // [rsp+1A8h] [rbp+A0h]
  int v68; // [rsp+1B0h] [rbp+A8h]
  int v69; // [rsp+1B4h] [rbp+ACh]
  DWORD *v70; // [rsp+1B8h] [rbp+B0h]
  int v71; // [rsp+1C0h] [rbp+B8h]
  int v72; // [rsp+1C4h] [rbp+BCh]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v5 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v7 = wil::details::static_lazy<SoftLandingLogging>::get(v6, (void (__cdecl *)())v5);
  if ( v4 )
  {
    if ( *(_DWORD *)v7[1] > 5u )
    {
      v8 = v4[1];
      v9 = (const CHAR *)*((_QWORD *)v4 + 6);
      v35 = 0;
      v27 = v8;
      v33 = &v27;
      v34 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v9);
      v10 = (const CHAR *)*((_QWORD *)v4 + 15);
      v39 = 0;
      v37 = v4 + 14;
      v38 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v10);
      v11 = *v4;
      v12 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v43 = 0;
      v28 = v11;
      v41 = &v28;
      v42 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v12);
      v13 = v4[6];
      v14 = (const CHAR *)*((_QWORD *)v4 + 8);
      v47 = 0;
      v29 = v13;
      v45 = &v29;
      v46 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v14);
      v15 = v4[18];
      v16 = (const CHAR *)*((_QWORD *)v4 + 10);
      v51 = 0;
      v30 = v15;
      v49 = &v30;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v4 + 11));
      v17 = v4[24];
      v18 = (const CHAR *)*((_QWORD *)v4 + 13);
      v56 = 0;
      v31 = v17;
      v54 = &v31;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v4 + 14));
      v19 = v4[2];
      v61 = 0;
      v64 = 0;
      v20 = (const CHAR *)*((_QWORD *)v4 + 5);
      v59 = &v25;
      v26 = v4[15];
      v25 = v19;
      v62 = &v26;
      v60 = 4;
      v63 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v20);
      TlgWrite(v21, &unk_18049FF15, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v22 = (const struct _TlgProvider_t *)v7[1];
    if ( *(_DWORD *)v22 > 5u )
    {
      v23 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v69 = 0;
      v67 = &v26;
      v26 = v23;
      v68 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v72 = 0;
      v25 = CurrentThreadId;
      v71 = 4;
      v70 = &v25;
      TlgWrite(v22, &unk_18049FED6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v66);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SoftLandingTelemetry::UpdateCreative *)((char *)this + 8));
}
