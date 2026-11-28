/*
 * XREFs of ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18013E6F0
 * Callers:
 *     ?DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180144F80 (-DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180148BB0 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014C640 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014F1A0 (-DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEAK@Z @ 0x18013EDB0 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEA.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::DoCaptureState(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  char *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r13
  char v11; // al
  char *v12; // rdx
  const CHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  char v16; // [rsp+30h] [rbp-138h] BYREF
  char v17; // [rsp+31h] [rbp-137h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-134h] BYREF
  __int64 v19; // [rsp+38h] [rbp-130h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-128h] BYREF
  _QWORD v21[3]; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v22[32]; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v23[16]; // [rsp+80h] [rbp-E8h] BYREF
  char *v24; // [rsp+90h] [rbp-D8h]
  __int64 v25; // [rsp+98h] [rbp-D0h]
  char *v26; // [rsp+A0h] [rbp-C8h]
  __int64 v27; // [rsp+A8h] [rbp-C0h]
  __int64 *v28; // [rsp+B0h] [rbp-B8h]
  __int64 v29; // [rsp+B8h] [rbp-B0h]
  _QWORD *v30; // [rsp+C0h] [rbp-A8h]
  __int64 v31; // [rsp+C8h] [rbp-A0h]
  _QWORD *v32; // [rsp+D0h] [rbp-98h]
  __int64 v33; // [rsp+D8h] [rbp-90h]
  unsigned int *v34; // [rsp+E0h] [rbp-88h]
  __int64 v35; // [rsp+E8h] [rbp-80h]
  _QWORD v36[2]; // [rsp+F0h] [rbp-78h] BYREF
  unsigned int *v37; // [rsp+100h] [rbp-68h]
  __int64 v38; // [rsp+108h] [rbp-60h]
  __int64 *v39; // [rsp+110h] [rbp-58h]
  __int64 v40; // [rsp+118h] [rbp-50h]
  _BYTE pData[32]; // [rsp+120h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v21[1] = -2LL;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802344EB, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    if ( (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x80040) != 0
      && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    {
      v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 556)];
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v5 = *(char **)v5;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, (LPCWSTR)v5);
      v24 = (char *)this + 8;
      v25 = 16LL;
      v26 = (char *)this + 24;
      v27 = 8LL;
      v19 = *((_QWORD *)this + 4);
      v28 = &v19;
      v29 = 8LL;
      v21[0] = *((_QWORD *)this + 5);
      v30 = v21;
      v31 = 8LL;
      v20 = (_QWORD *)*((_QWORD *)this + 6);
      v32 = &v20;
      v33 = 8LL;
      v18 = *((_DWORD *)this + 14);
      v34 = &v18;
      v35 = 4LL;
      v17 = *((_BYTE *)this + 60);
      v36[0] = &v17;
      v36[1] = 1LL;
      v16 = *((_BYTE *)this + 61);
      v37 = (unsigned int *)&v16;
      v38 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802343B1, v6, v7, 0xBu, (EVENT_DATA_DESCRIPTOR *)v22);
    }
    v8 = (_QWORD *)*((_QWORD *)this + 17);
    v20 = v8;
    v9 = (_QWORD *)*v8;
    while ( v9 != v8 )
    {
      v10 = v9[3];
      v18 = 0;
      LODWORD(v19) = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
                       this,
                       (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(v10 + 16),
                       &v18);
      if ( (unsigned int)hProvider > 5 )
      {
        if ( (qword_1802D0100 & 0x80040) == 0 || (v11 = 1, (qword_1802D0108 & 0x80040) != qword_1802D0108) )
          v11 = 0;
        if ( v11 )
        {
          v12 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 556)];
          if ( *((_QWORD *)v12 + 3) >= 8uLL )
            v12 = *(char **)v12;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, (LPCWSTR)v12);
          v24 = (char *)(v10 + 40);
          v25 = 16LL;
          v26 = (char *)(v10 + 32);
          v27 = 8LL;
          v28 = (__int64 *)v10;
          v29 = 1LL;
          v30 = (_QWORD *)(v10 + 1);
          v31 = 1LL;
          v32 = (_QWORD *)(v10 + 8);
          v33 = 8LL;
          v16 = *(_BYTE *)(v10 + 4);
          v34 = (unsigned int *)&v16;
          v35 = 1LL;
          v13 = *(const CHAR **)(v10 + 16);
          if ( *((_QWORD *)v13 + 3) >= 0x10uLL )
            v13 = *(const CHAR **)v13;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v13);
          v37 = &v18;
          v38 = 4LL;
          v39 = &v19;
          v40 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802342C9, v14, v15, 0xCu, (EVENT_DATA_DESCRIPTOR *)v22);
        }
      }
      v9 = (_QWORD *)*v9;
      v8 = v20;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x535,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)a4);
  }
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234483, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
