/*
 * XREFs of ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18013F550 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014096C (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801466FC (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180146930 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18014A790 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014AC0C (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014E22C (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014FB54 (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_N@Z @ 0x180040278 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180109D8C (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KVTriggerPersistence@12@VTriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180109FBC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x18013A13C (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z.c)
 *     _lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator() @ 0x18013E1D4 (_lambda_18594c2f3eb9e0938c4ba416f83293e8_--operator().c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEAK@Z @ 0x18013EDB0 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEA.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x18013EF00 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180143D60 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18014FFE4 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV-$shared_ptr@UCacheTra.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        char **a4,
        unsigned int *a5,
        char a6)
{
  char *v9; // rcx
  Microsoft::Diagnostics::Tracer *v10; // r12
  int TraceBufferSizeBytes; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // ebx
  int started; // eax
  const GUID *v18; // r8
  const GUID *v19; // r9
  int v20; // ebx
  char *v21; // rcx
  bool v22; // [rsp+40h] [rbp-518h] BYREF
  char v23[8]; // [rsp+48h] [rbp-510h] BYREF
  char v24; // [rsp+50h] [rbp-508h] BYREF
  int v25; // [rsp+54h] [rbp-504h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-500h] BYREF
  __int128 v27; // [rsp+60h] [rbp-4F8h] BYREF
  __int128 v28; // [rsp+70h] [rbp-4E8h]
  char *v29; // [rsp+80h] [rbp-4D8h] BYREF
  int v30; // [rsp+88h] [rbp-4D0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-4C8h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-4C0h] BYREF
  _OWORD v33[2]; // [rsp+A0h] [rbp-4B8h] BYREF
  char v34; // [rsp+C0h] [rbp-498h]
  __int64 v35; // [rsp+C8h] [rbp-490h]
  _BYTE v36[672]; // [rsp+D0h] [rbp-488h] BYREF
  __int128 v37[18]; // [rsp+370h] [rbp-1E8h] BYREF
  char v38; // [rsp+498h] [rbp-C0h]
  char pData[32]; // [rsp+4A0h] [rbp-B8h] BYREF
  const struct _GUID *v40; // [rsp+4C0h] [rbp-98h]
  __int64 v41; // [rsp+4C8h] [rbp-90h]
  __int64 v42; // [rsp+4D0h] [rbp-88h]
  __int64 v43; // [rsp+4D8h] [rbp-80h]
  char *v44; // [rsp+4E0h] [rbp-78h]
  __int64 v45; // [rsp+4E8h] [rbp-70h]
  int *v46; // [rsp+4F0h] [rbp-68h]
  __int64 v47; // [rsp+4F8h] [rbp-60h]
  __int64 *v48; // [rsp+500h] [rbp-58h]
  __int64 v49; // [rsp+508h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v35 = -2LL;
  v23[0] = a3;
  try
  {
    v32 = 0LL;
    v31 = 0LL;
    v26 = 0;
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
      (__int64)v36,
      (__int64)L"TraceSlot_StartTracingFailed_0",
      a3,
      (__int64)a4,
      0,
      0);
    v9 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames[32 * *((unsigned __int8 *)this + 556)];
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(char **)v9;
    v29 = v9;
    *(_QWORD *)&v27 = L"TraceSlot";
    *((_QWORD *)&v27 + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      (__int64)v36,
      (__int64)v37,
      &v27,
      (__int64 *)&v29);
    *(_QWORD *)&v27 = L"ScenarioID";
    *((_QWORD *)&v27 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v36, (__int64)v37, &v27, (__int64)a2);
    *(_QWORD *)&v27 = L"IsResume";
    *((_QWORD *)&v27 + 1) = 8LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v36, (__int64)v37, &v27, (__int64)v23);
    *(_QWORD *)&v27 = L"IsShutdownTrace";
    *((_QWORD *)&v27 + 1) = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v36, (__int64)v37, &v27, (__int64)&a6);
    *(_QWORD *)&v27 = L"Hash";
    *((_QWORD *)&v27 + 1) = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v36, v37, &v27, (__int64)(*a4 + 32));
    *(_QWORD *)&v27 = L"TotalUtcTraceBufferBytes";
    *((_QWORD *)&v27 + 1) = 24LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v36, v37, &v27, (__int64)&v32);
    *(_QWORD *)&v27 = L"AvailableUtcTraceBufferBytes";
    *((_QWORD *)&v27 + 1) = 28LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v36, v37, &v27, (__int64)&v31);
    *(_QWORD *)&v27 = L"RequiredUtcTraceBufferBytes";
    *((_QWORD *)&v27 + 1) = 27LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v36, v37, &v27, (__int64)&v26);
    v38 = 1;
    v10 = (Microsoft::Diagnostics::TraceSlot *)((char *)this + (a6 != 0 ? 0x68 : 0) + 336);
    v25 = 0;
    *(_QWORD *)&v27 = &v25;
    *((_QWORD *)&v27 + 1) = this;
    *(_QWORD *)&v28 = a4;
    *((_QWORD *)&v28 + 1) = a2;
    v33[0] = v27;
    v33[1] = v28;
    v34 = 1;
    TraceBufferSizeBytes = Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
                             this,
                             (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(*a4 + 16),
                             &v26);
    v12 = TraceBufferSizeBytes;
    v25 = TraceBufferSizeBytes;
    if ( TraceBufferSizeBytes >= 0 )
    {
      v15 = Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
              (__int64)*(&xmmword_1802D6838 + 1),
              *((_BYTE *)this + 556),
              v26,
              **a4,
              &v32,
              &v31);
      v16 = v15;
      v25 = v15;
      if ( v15 >= 0 )
      {
        *a5 = v26;
        v22 = 0;
        started = Microsoft::Diagnostics::Tracer::StartTracing(
                    v10,
                    a2,
                    (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(*a4 + 16),
                    (*a4)[1],
                    &v22);
        v20 = started;
        v25 = started;
        if ( started < 0 )
        {
          Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, started, v18, v19);
          v20 = v25;
        }
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
        {
          v40 = a2;
          v41 = 16LL;
          v21 = *a4;
          v42 = (__int64)(*a4 + 32);
          v43 = 8LL;
          v24 = v21[4];
          v44 = &v24;
          v45 = 1LL;
          v30 = 0;
          v46 = &v30;
          v47 = 4LL;
          LODWORD(v29) = v20;
          v48 = (__int64 *)&v29;
          v49 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234516, v18, v19, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
          v20 = v25;
        }
        if ( v20 >= 0 )
        {
          if ( !a6 )
            Microsoft::Diagnostics::RunningTraceInfo::Commit(
              (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
              v23[0],
              v22,
              (__int64)a4);
          v34 = 0;
          lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator()((int **)v33);
          v38 = 0;
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v36);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x465,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v20);
          v34 = 0;
          lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator()((int **)v33);
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v36);
          result = (unsigned int)v20;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v15);
        v34 = 0;
        lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator()((int **)v33);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v36);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x445,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)TraceBufferSizeBytes);
      v34 = 0;
      lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator()((int **)v33);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v36);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x471,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v13);
  }
  return result;
}
