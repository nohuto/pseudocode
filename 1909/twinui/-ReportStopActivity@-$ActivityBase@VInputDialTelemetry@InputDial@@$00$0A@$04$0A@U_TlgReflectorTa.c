/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18003E244
 * Callers:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003E1AC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800924B8 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x18003DB00 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  TraceLoggingHProvider v20; // r10
  DWORD CurrentThreadId; // eax
  __int64 v22; // rdx
  DWORD v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  char v29[32]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  int *v33; // [rsp+88h] [rbp-80h]
  int v34; // [rsp+90h] [rbp-78h]
  int v35; // [rsp+94h] [rbp-74h]
  char v36[16]; // [rsp+98h] [rbp-70h] BYREF
  int *v37; // [rsp+A8h] [rbp-60h]
  int v38; // [rsp+B0h] [rbp-58h]
  int v39; // [rsp+B4h] [rbp-54h]
  char v40[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v41; // [rsp+C8h] [rbp-40h]
  int v42; // [rsp+D0h] [rbp-38h]
  int v43; // [rsp+D4h] [rbp-34h]
  char v44[16]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v45; // [rsp+E8h] [rbp-20h]
  int v46; // [rsp+F0h] [rbp-18h]
  int v47; // [rsp+F4h] [rbp-14h]
  char v48[16]; // [rsp+F8h] [rbp-10h] BYREF
  DWORD *v49; // [rsp+108h] [rbp+0h]
  int v50; // [rsp+110h] [rbp+8h]
  int v51; // [rsp+114h] [rbp+Ch]
  char v52[16]; // [rsp+118h] [rbp+10h] BYREF
  char v53[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v54; // [rsp+138h] [rbp+30h]
  int v55; // [rsp+140h] [rbp+38h]
  int v56; // [rsp+144h] [rbp+3Ch]
  char v57[16]; // [rsp+148h] [rbp+40h] BYREF
  char v58[16]; // [rsp+158h] [rbp+50h] BYREF
  char pData[32]; // [rsp+168h] [rbp+60h] BYREF
  __int64 *v60; // [rsp+188h] [rbp+80h]
  int v61; // [rsp+190h] [rbp+88h]
  int v62; // [rsp+194h] [rbp+8Ch]
  int *v63; // [rsp+198h] [rbp+90h]
  int v64; // [rsp+1A0h] [rbp+98h]
  int v65; // [rsp+1A4h] [rbp+9Ch]
  DWORD *v66; // [rsp+1A8h] [rbp+A0h]
  int v67; // [rsp+1B0h] [rbp+A8h]
  int v68; // [rsp+1B4h] [rbp+ACh]
  char v69[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v70[16]; // [rsp+1C8h] [rbp+C0h] BYREF

  if ( a2 < 0 )
  {
    v5 = (int *)a1[6];
    v6 = v5[19];
    if ( v6 < 0 && v6 == v5[21] )
      v7 = v5 + 20;
    else
      v7 = 0LL;
    v8 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
           (__int64)a1,
           (void (__cdecl *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
    if ( v7 )
    {
      if ( *(_DWORD *)v8[1] > 2u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x200000000000uLL) )
      {
        v10 = (const CHAR *)*((_QWORD *)v7 + 6);
        v32 = 0;
        v35 = 0;
        v30 = &v28;
        v25 = v7[1];
        v33 = &v25;
        v28 = 0x1000000LL;
        v31 = 8;
        v34 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v10);
        v11 = (const CHAR *)*((_QWORD *)v7 + 15);
        v39 = 0;
        v37 = v7 + 14;
        v38 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v11);
        v12 = *v7;
        v13 = (const WCHAR *)*((_QWORD *)v7 + 2);
        v43 = 0;
        v26 = v12;
        v41 = &v26;
        v42 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v13);
        v14 = v7[6];
        v15 = (const CHAR *)*((_QWORD *)v7 + 8);
        v47 = 0;
        LODWORD(v27) = v14;
        v45 = &v27;
        v46 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v15);
        v16 = v7[18];
        v17 = (const CHAR *)*((_QWORD *)v7 + 10);
        v51 = 0;
        v23 = v16;
        v49 = &v23;
        v50 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v17);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v7 + 11));
        v18 = v7[24];
        v19 = (const CHAR *)*((_QWORD *)v7 + 13);
        v56 = 0;
        v24 = v18;
        v54 = &v24;
        v55 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v19);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v7 + 14));
        TlgWrite(v20, &unk_1805031C4, (LPCGUID)(a1[6] + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)v29);
      }
    }
    else
    {
      v9 = (const struct _TlgProvider_t *)v8[1];
      if ( *(_DWORD *)v9 > 2u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x200000000000uLL) )
      {
        v62 = 0;
        v65 = 0;
        v60 = &v28;
        v24 = a2;
        v63 = &v24;
        v28 = 0x1000000LL;
        v61 = 8;
        v64 = 4;
        CurrentThreadId = GetCurrentThreadId();
        v22 = a1[6];
        v68 = 0;
        v23 = CurrentThreadId;
        v66 = &v23;
        v67 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, *(LPCSTR *)(v22 + 48));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, *(LPCWSTR *)(a1[6] + 56LL));
        TlgWrite(v9, &unk_1805032DB, (LPCGUID)(a1[6] + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
