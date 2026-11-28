/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18007DF58
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18007DD58 (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ??1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18007DE34 (--1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18007E088 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x1801F54F4 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

__int64 __fastcall wil::ActivityBase<SoftLandingLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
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
  DWORD CurrentThreadId; // eax
  __int64 v25; // rdx
  DWORD v26; // [rsp+38h] [rbp-D0h] BYREF
  int v27; // [rsp+3Ch] [rbp-CCh] BYREF
  int v28; // [rsp+40h] [rbp-C8h] BYREF
  int v29; // [rsp+44h] [rbp-C4h] BYREF
  int v30; // [rsp+48h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-88h]
  int v34; // [rsp+84h] [rbp-84h]
  char v35[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v36; // [rsp+98h] [rbp-70h]
  int v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A4h] [rbp-64h]
  char v39[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v40; // [rsp+B8h] [rbp-50h]
  int v41; // [rsp+C0h] [rbp-48h]
  int v42; // [rsp+C4h] [rbp-44h]
  char v43[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v44; // [rsp+D8h] [rbp-30h]
  int v45; // [rsp+E0h] [rbp-28h]
  int v46; // [rsp+E4h] [rbp-24h]
  char v47[16]; // [rsp+E8h] [rbp-20h] BYREF
  DWORD *v48; // [rsp+F8h] [rbp-10h]
  int v49; // [rsp+100h] [rbp-8h]
  int v50; // [rsp+104h] [rbp-4h]
  char v51[16]; // [rsp+108h] [rbp+0h] BYREF
  char v52[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v53; // [rsp+128h] [rbp+20h]
  int v54; // [rsp+130h] [rbp+28h]
  int v55; // [rsp+134h] [rbp+2Ch]
  char v56[16]; // [rsp+138h] [rbp+30h] BYREF
  char v57[16]; // [rsp+148h] [rbp+40h] BYREF
  char v58[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v59; // [rsp+178h] [rbp+70h]
  int v60; // [rsp+180h] [rbp+78h]
  int v61; // [rsp+184h] [rbp+7Ch]
  DWORD *v62; // [rsp+188h] [rbp+80h]
  int v63; // [rsp+190h] [rbp+88h]
  int v64; // [rsp+194h] [rbp+8Ch]
  char v65[16]; // [rsp+198h] [rbp+90h] BYREF
  char v66[16]; // [rsp+1A8h] [rbp+A0h] BYREF

  if ( a2 < 0 )
  {
    v5 = (int *)a1[6];
    v6 = v5[19];
    if ( v6 < 0 && v6 == v5[21] )
      v7 = v5 + 20;
    else
      v7 = 0LL;
    v8 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
    v10 = wil::details::static_lazy<SoftLandingLogging>::get(v9, v8);
    if ( v7 )
    {
      if ( **(_DWORD **)(v10 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x200000000000uLL) )
      {
        v11 = v7[1];
        v12 = (const CHAR *)*((_QWORD *)v7 + 6);
        v34 = 0;
        v28 = v11;
        v32 = &v28;
        v33 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v12);
        v13 = (const CHAR *)*((_QWORD *)v7 + 15);
        v38 = 0;
        v36 = v7 + 14;
        v37 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v13);
        v14 = *v7;
        v15 = (const WCHAR *)*((_QWORD *)v7 + 2);
        v42 = 0;
        v29 = v14;
        v40 = &v29;
        v41 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v15);
        v16 = v7[6];
        v17 = (const CHAR *)*((_QWORD *)v7 + 8);
        v46 = 0;
        v30 = v16;
        v44 = &v30;
        v45 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v17);
        v18 = v7[18];
        v19 = (const CHAR *)*((_QWORD *)v7 + 10);
        v50 = 0;
        v26 = v18;
        v48 = &v26;
        v49 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v19);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v7 + 11));
        v20 = v7[24];
        v21 = (const CHAR *)*((_QWORD *)v7 + 13);
        v55 = 0;
        v27 = v20;
        v53 = &v27;
        v54 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v21);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v7 + 14));
        TlgWrite(v22, &unk_1804DDC51, (LPCGUID)(a1[6] + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      v23 = *(const struct _TlgProvider_t **)(v10 + 8);
      if ( *(_DWORD *)v23 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x200000000000uLL) )
      {
        v61 = 0;
        v27 = a2;
        v60 = 4;
        v59 = &v27;
        CurrentThreadId = GetCurrentThreadId();
        v25 = a1[6];
        v64 = 0;
        v26 = CurrentThreadId;
        v62 = &v26;
        v63 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, *(LPCSTR *)(v25 + 48));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *(LPCWSTR *)(a1[6] + 56LL));
        TlgWrite(v23, &unk_1804DDBE6, (LPCGUID)(a1[6] + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v58);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
