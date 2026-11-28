/*
 * XREFs of ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180194B90
 * Callers:
 *     ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18018AF40 (-OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180193348 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::UpdateTraceState(
        Microsoft::Diagnostics::Tracer *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  __int128 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _QWORD v18[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v19[1080]; // [rsp+78h] [rbp-90h] BYREF
  char v20; // [rsp+4B0h] [rbp+3A8h]
  _BYTE pData[32]; // [rsp+4B8h] [rbp+3B0h] BYREF
  _BYTE v22[16]; // [rsp+4D8h] [rbp+3D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v17 = -2LL;
  *(_QWORD *)&v16 = L"ErrorCode";
  *((_QWORD *)&v16 + 1) = 9LL;
  *(_OWORD *)&v18[1] = v16;
  *(_QWORD *)&v16 = L"Tracer_FailedToUpdateTrace_0";
  *((_QWORD *)&v16 + 1) = 28LL;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v19, &v16, (__m128i *)&v18[1], a4, 0, 0);
  v20 = 1;
  v8 = Microsoft::Diagnostics::Tracer::InitializeWpr(this, v5, v6, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = *((_QWORD *)this + 12);
    if ( !v11 )
      goto LABEL_12;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
    {
      v12 = (const WCHAR *)((char *)this + 8);
      if ( *((_QWORD *)this + 4) >= 8uLL )
        v12 = *(const WCHAR **)v12;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6C02, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v11 = *((_QWORD *)this + 12);
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10), v11);
    v9 = v8;
    if ( v8 >= 0 )
    {
LABEL_12:
      v9 = 0;
      v20 = 0;
      goto LABEL_13;
    }
    v10 = 523LL;
  }
  else
  {
    v10 = 508LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)(unsigned int)v8);
LABEL_13:
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v19);
  return v9;
}
