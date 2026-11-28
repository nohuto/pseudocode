/*
 * XREFs of ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014449C
 * Callers:
 *     ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18013FA90 (-OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180109D8C (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KVTriggerPersistence@12@VTriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180109FBC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142A34 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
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
  const char *v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdx
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  _BYTE v16[968]; // [rsp+50h] [rbp-418h] BYREF
  char v17; // [rsp+418h] [rbp-50h]
  _BYTE pData[32]; // [rsp+420h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+440h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
    (__int64)v16,
    (__int64)L"Tracer_FailedToUpdateTrace_0",
    a3,
    a4,
    0,
    0);
  v17 = 1;
  v8 = Microsoft::Diagnostics::Tracer::InitializeWpr(this, v5, v6, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = *((_QWORD *)this + 11);
    if ( !v11 )
      goto LABEL_13;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x48) != 0 && (qword_1802D0108 & 0x48) == qword_1802D0108 )
    {
      v12 = (const WCHAR *)((char *)this + 8);
      if ( *((_QWORD *)this + 4) >= 8uLL )
        v12 = *(const WCHAR **)v12;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234AFC, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v11 = *((_QWORD *)this + 11);
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10), v11);
    v9 = v8;
    if ( v8 >= 0 )
    {
LABEL_13:
      v9 = 0;
      v17 = 0;
      goto LABEL_14;
    }
    v10 = 450LL;
  }
  else
  {
    v10 = 435LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)(unsigned int)v8);
LABEL_14:
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v16);
  return v9;
}
