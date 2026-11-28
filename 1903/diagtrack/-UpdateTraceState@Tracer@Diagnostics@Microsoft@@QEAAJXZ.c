/*
 * XREFs of ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019C760
 * Callers:
 *     ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180191BF0 (-OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801412F0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141584 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198D70 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18019A330 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18019AC34 (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::UpdateTraceState(
        Microsoft::Diagnostics::Tracer *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int CurrentTraceProfileCollection; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  __int64 result; // rax
  const WCHAR *v9; // rdx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  __int128 v14; // [rsp+40h] [rbp-598h] BYREF
  __int64 v15; // [rsp+50h] [rbp-588h]
  __int128 v16; // [rsp+60h] [rbp-578h] BYREF
  __int128 v17; // [rsp+70h] [rbp-568h] BYREF
  _BYTE v18[1280]; // [rsp+80h] [rbp-558h] BYREF
  char v19; // [rsp+580h] [rbp-58h]
  _BYTE pData[32]; // [rsp+590h] [rbp-48h] BYREF
  _BYTE v21[16]; // [rsp+5B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  v15 = -2LL;
  *(_QWORD *)&v14 = L"ErrorCode";
  *((_QWORD *)&v14 + 1) = 9LL;
  v16 = v14;
  *(_QWORD *)&v14 = L"Tracer_FailedToUpdateTrace_0";
  *((_QWORD *)&v14 + 1) = 28LL;
  v17 = v14;
  try
  {
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v18, &v17, (const void **)&v16, a4, 0, 0);
    v19 = 1;
    Microsoft::Diagnostics::Tracer::InitializeWpr(
      (__int64)this,
      (Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)&v14);
    if ( *((_QWORD *)this + 23)
      || (CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1u),
          v6 = CurrentTraceProfileCollection,
          CurrentTraceProfileCollection >= 0) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
      {
        v9 = (const WCHAR *)((char *)this + 96);
        if ( *((_QWORD *)this + 15) >= 8uLL )
          v9 = *(const WCHAR **)v9;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v9);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DEED9, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 80LL))(
              *((_QWORD *)this + 21),
              *((_QWORD *)this + 23));
      v13 = v12;
      if ( v12 >= 0 )
      {
        v19 = 0;
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v14);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v18);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v14);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v18);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)CurrentTraceProfileCollection);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v14);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v18);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v7);
  }
  return result;
}
