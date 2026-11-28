/*
 * XREFs of ?StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ @ 0x18007DEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800081A4 (-zInternalStop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18007E088 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x1801F54F4 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall SoftLandingTelemetry::SoftLandingManagerInitializeActivity::StopActivity(
        SoftLandingTelemetry::SoftLandingManagerInitializeActivity *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  int v9; // edx
  int v10; // eax
  int v11; // esi
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  int v14; // ecx
  const WCHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  DWORD v22; // ecx
  const CHAR *v23; // rdx
  TraceLoggingHProvider v24; // r10
  int v25; // edx
  UINT32 cData; // esi
  int v27; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v29; // [rsp+38h] [rbp-D0h] BYREF
  int v30; // [rsp+3Ch] [rbp-CCh] BYREF
  int v31; // [rsp+40h] [rbp-C8h] BYREF
  int v32; // [rsp+44h] [rbp-C4h] BYREF
  int v33; // [rsp+48h] [rbp-C0h] BYREF
  int v34; // [rsp+4Ch] [rbp-BCh] BYREF
  int v35; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v37; // [rsp+78h] [rbp-90h]
  int v38; // [rsp+80h] [rbp-88h]
  int v39; // [rsp+84h] [rbp-84h]
  char v40[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v41; // [rsp+98h] [rbp-70h]
  int v42; // [rsp+A0h] [rbp-68h]
  int v43; // [rsp+A4h] [rbp-64h]
  char v44[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v45; // [rsp+B8h] [rbp-50h]
  int v46; // [rsp+C0h] [rbp-48h]
  int v47; // [rsp+C4h] [rbp-44h]
  char v48[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v49; // [rsp+D8h] [rbp-30h]
  int v50; // [rsp+E0h] [rbp-28h]
  int v51; // [rsp+E4h] [rbp-24h]
  char v52[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v53; // [rsp+F8h] [rbp-10h]
  int v54; // [rsp+100h] [rbp-8h]
  int v55; // [rsp+104h] [rbp-4h]
  char v56[16]; // [rsp+108h] [rbp+0h] BYREF
  char v57[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v58; // [rsp+128h] [rbp+20h]
  int v59; // [rsp+130h] [rbp+28h]
  int v60; // [rsp+134h] [rbp+2Ch]
  char v61[16]; // [rsp+138h] [rbp+30h] BYREF
  char v62[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v63; // [rsp+158h] [rbp+50h]
  int v64; // [rsp+160h] [rbp+58h]
  int v65; // [rsp+164h] [rbp+5Ch]
  int *v66; // [rsp+168h] [rbp+60h]
  int v67; // [rsp+170h] [rbp+68h]
  int v68; // [rsp+174h] [rbp+6Ch]
  char v69[16]; // [rsp+178h] [rbp+70h] BYREF
  char v70[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v71; // [rsp+1A8h] [rbp+A0h]
  int v72; // [rsp+1B0h] [rbp+A8h]
  int v73; // [rsp+1B4h] [rbp+ACh]
  DWORD *v74; // [rsp+1B8h] [rbp+B0h]
  UINT32 v75; // [rsp+1C0h] [rbp+B8h]
  int v76; // [rsp+1C4h] [rbp+BCh]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v5 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v7 = wil::details::static_lazy<SoftLandingLogging>::get(v6, v5);
  if ( v4 )
  {
    if ( **(_DWORD **)(v7 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0LL) )
    {
      v10 = v4[1];
      v11 = v9 + 4;
      v39 &= v9;
      v12 = (const CHAR *)*((_QWORD *)v4 + 6);
      v31 = v10;
      v37 = &v31;
      v38 = v11;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v12);
      v13 = (const CHAR *)*((_QWORD *)v4 + 15);
      v43 = 0;
      v41 = v4 + 14;
      v42 = v11;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v13);
      v14 = *v4;
      v15 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v47 = 0;
      v32 = v14;
      v45 = &v32;
      v46 = v11;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v15);
      v16 = v4[6];
      v17 = (const CHAR *)*((_QWORD *)v4 + 8);
      v51 = 0;
      v33 = v16;
      v49 = &v33;
      v50 = v11;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v17);
      v18 = v4[18];
      v19 = (const CHAR *)*((_QWORD *)v4 + 10);
      v55 = 0;
      v34 = v18;
      v53 = &v34;
      v54 = v11;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v4 + 11));
      v20 = v4[24];
      v21 = (const CHAR *)*((_QWORD *)v4 + 13);
      v60 = 0;
      v35 = v20;
      v58 = &v35;
      v59 = v11;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v4 + 14));
      v22 = v4[2];
      v65 = 0;
      v68 = 0;
      v23 = (const CHAR *)*((_QWORD *)v4 + 5);
      v63 = &v29;
      v30 = v4[15];
      v29 = v22;
      v66 = &v30;
      v64 = v11;
      v67 = v11;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v23);
      TlgWrite(v24, &unk_1804F740D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v8 = *(const struct _TlgProvider_t **)(v7 + 8);
    if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0LL) )
    {
      cData = v25 + 4;
      v27 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v73 &= v25;
      v71 = &v30;
      v30 = v27;
      v72 = v25 + 4;
      CurrentThreadId = GetCurrentThreadId();
      v76 = 0;
      v29 = CurrentThreadId;
      v75 = cData;
      v74 = &v29;
      TlgWrite(v8, &unk_1804F73B8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, (EVENT_DATA_DESCRIPTOR *)v70);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SoftLandingTelemetry::SoftLandingManagerInitializeActivity *)((char *)this + 8));
}
