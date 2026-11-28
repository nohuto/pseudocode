/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18001A5F8
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18006C868 (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ??1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18006C944 (--1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18001A7CC (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x180219C64 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

__int64 __fastcall wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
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
  DWORD CurrentThreadId; // eax
  __int64 v24; // rdx
  DWORD v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-88h]
  int v34; // [rsp+84h] [rbp-84h]
  int *v35; // [rsp+88h] [rbp-80h]
  int v36; // [rsp+90h] [rbp-78h]
  int v37; // [rsp+94h] [rbp-74h]
  char v38[16]; // [rsp+98h] [rbp-70h] BYREF
  int *v39; // [rsp+A8h] [rbp-60h]
  int v40; // [rsp+B0h] [rbp-58h]
  int v41; // [rsp+B4h] [rbp-54h]
  char v42[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v43; // [rsp+C8h] [rbp-40h]
  int v44; // [rsp+D0h] [rbp-38h]
  int v45; // [rsp+D4h] [rbp-34h]
  char v46[16]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v47; // [rsp+E8h] [rbp-20h]
  int v48; // [rsp+F0h] [rbp-18h]
  int v49; // [rsp+F4h] [rbp-14h]
  char v50[16]; // [rsp+F8h] [rbp-10h] BYREF
  DWORD *v51; // [rsp+108h] [rbp+0h]
  int v52; // [rsp+110h] [rbp+8h]
  int v53; // [rsp+114h] [rbp+Ch]
  char v54[16]; // [rsp+118h] [rbp+10h] BYREF
  char v55[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v56; // [rsp+138h] [rbp+30h]
  int v57; // [rsp+140h] [rbp+38h]
  int v58; // [rsp+144h] [rbp+3Ch]
  char v59[16]; // [rsp+148h] [rbp+40h] BYREF
  char v60[16]; // [rsp+158h] [rbp+50h] BYREF
  char v61[32]; // [rsp+168h] [rbp+60h] BYREF
  __int64 *v62; // [rsp+188h] [rbp+80h]
  int v63; // [rsp+190h] [rbp+88h]
  int v64; // [rsp+194h] [rbp+8Ch]
  int *v65; // [rsp+198h] [rbp+90h]
  int v66; // [rsp+1A0h] [rbp+98h]
  int v67; // [rsp+1A4h] [rbp+9Ch]
  DWORD *v68; // [rsp+1A8h] [rbp+A0h]
  int v69; // [rsp+1B0h] [rbp+A8h]
  int v70; // [rsp+1B4h] [rbp+ACh]
  char v71[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v72[16]; // [rsp+1C8h] [rbp+C0h] BYREF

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
      if ( **(_DWORD **)(v10 + 8) > 2u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x200000000000uLL) )
      {
        v11 = (const CHAR *)*((_QWORD *)v7 + 6);
        v34 = 0;
        v37 = 0;
        v32 = &v30;
        v27 = v7[1];
        v35 = &v27;
        v30 = 0x1000000LL;
        v33 = 8;
        v36 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v11);
        v12 = (const CHAR *)*((_QWORD *)v7 + 15);
        v41 = 0;
        v39 = v7 + 14;
        v40 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v12);
        v13 = *v7;
        v14 = (const WCHAR *)*((_QWORD *)v7 + 2);
        v45 = 0;
        v28 = v13;
        v43 = &v28;
        v44 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v14);
        v15 = v7[6];
        v16 = (const CHAR *)*((_QWORD *)v7 + 8);
        v49 = 0;
        LODWORD(v29) = v15;
        v47 = &v29;
        v48 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v16);
        v17 = v7[18];
        v18 = (const CHAR *)*((_QWORD *)v7 + 10);
        v53 = 0;
        v25 = v17;
        v51 = &v25;
        v52 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v18);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v7 + 11));
        v19 = v7[24];
        v20 = (const CHAR *)*((_QWORD *)v7 + 13);
        v58 = 0;
        v26 = v19;
        v56 = &v26;
        v57 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v20);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v7 + 14));
        TlgWrite(v21, &unk_1805031C4, (LPCGUID)(a1[6] + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      v22 = *(const struct _TlgProvider_t **)(v10 + 8);
      if ( *(_DWORD *)v22 > 2u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x200000000000uLL) )
      {
        v64 = 0;
        v67 = 0;
        v62 = &v30;
        v26 = a2;
        v65 = &v26;
        v30 = 0x1000000LL;
        v63 = 8;
        v66 = 4;
        CurrentThreadId = GetCurrentThreadId();
        v24 = a1[6];
        v70 = 0;
        v25 = CurrentThreadId;
        v68 = &v25;
        v69 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, *(LPCSTR *)(v24 + 48));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, *(LPCWSTR *)(a1[6] + 56LL));
        TlgWrite(v22, &unk_1805032DB, (LPCGUID)(a1[6] + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v61);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
