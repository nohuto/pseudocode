/*
 * XREFs of ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180147F50
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180146930 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBE@Z @ 0x180038EA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_::operator() @ 0x180144BB4 (_lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_--operator().c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4)
{
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  char v11; // si
  std::_Ref_count_base *v12; // r14
  bool v13; // al
  int v14; // eax
  __int64 v15; // r9
  unsigned int v16; // esi
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  unsigned int v20; // [rsp+20h] [rbp-3C8h]
  _BYTE v21[16]; // [rsp+40h] [rbp-3A8h] BYREF
  char v22; // [rsp+50h] [rbp-398h] BYREF
  __int16 v23; // [rsp+51h] [rbp-397h]
  char v24; // [rsp+53h] [rbp-395h]
  char v25; // [rsp+54h] [rbp-394h]
  __int128 v26; // [rsp+60h] [rbp-388h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+70h] [rbp-378h] BYREF
  __int128 v28; // [rsp+80h] [rbp-368h] BYREF
  _QWORD *v29; // [rsp+90h] [rbp-358h]
  char v30; // [rsp+98h] [rbp-350h]
  __int64 v31; // [rsp+A0h] [rbp-348h]
  __int128 v32; // [rsp+A8h] [rbp-340h] BYREF
  _QWORD *v33; // [rsp+B8h] [rbp-330h]
  _BYTE v34[381]; // [rsp+C0h] [rbp-328h] BYREF
  char v35; // [rsp+23Dh] [rbp-1ABh]
  __int128 v36[4]; // [rsp+360h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+0h]

  v31 = -2LL;
  try
  {
    *(_OWORD *)v27 = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)a1, a1 + 1, a1 + 3, (__int64)v27, 0) )
    {
      *(_QWORD *)&v32 = a2;
      *((_QWORD *)&v32 + 1) = a3;
      v33 = a1;
      v28 = v32;
      v29 = a1;
      v30 = 1;
      v11 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 40LL))(a1) )
        v11 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 128LL))(a1);
      v12 = v27[0];
      v13 = *((_BYTE *)v27[0] + 4) == 1 && a4 == 1 || *((_BYTE *)v27[0] + 4) < a4;
      if ( v11 || v13 )
      {
        v32 = *(_OWORD *)(a1 + 1);
        v23 = 257;
        v24 = 0;
        v22 = 0;
        v25 = 1;
        v14 = (*(__int64 (__fastcall **)(_QWORD *, char *))(*a1 + 160LL))(a1, &v22);
        v16 = v14;
        if ( v14 >= 0 )
        {
          v30 = 0;
          LOBYTE(v20) = 0;
          LOBYTE(v15) = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            v34,
            L"AlternativeTracePreempted_0",
            0x400000000000LL,
            v15,
            v20,
            0,
            1);
          v35 |= 0x10u;
          *(_QWORD *)&v26 = L"ScenarioId";
          *((_QWORD *)&v26 + 1) = 10LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v34, (__int64)v36, &v26, a2);
          *(_QWORD *)&v26 = L"ScenarioInstanceId";
          *((_QWORD *)&v26 + 1) = 18LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v34, (__int64)v36, &v26, a3);
          v21[0] = a4;
          *(_QWORD *)&v26 = L"TracePriority";
          *((_QWORD *)&v26 + 1) = 13LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v34, v36, &v26, (__int64)v21);
          *(_QWORD *)&v26 = L"TraceOwnedBy";
          *((_QWORD *)&v26 + 1) = 12LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v34, (__int64)v36, &v26, (__int64)&v32);
          *(_QWORD *)&v26 = L"TraceOwnedByInstanceId";
          *((_QWORD *)&v26 + 1) = 22LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
            (__int64)v34,
            (__int64)v36,
            &v26,
            (__int64)(a1 + 72));
          *(_QWORD *)&v26 = L"TraceOwnedHash";
          *((_QWORD *)&v26 + 1) = 14LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
            (int)v34,
            v36,
            &v26,
            (__int64)(a1 + 3));
          v21[0] = *((_BYTE *)v12 + 4);
          *(_QWORD *)&v26 = L"TraceOwnedPriority";
          *((_QWORD *)&v26 + 1) = 18LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v34, v36, &v26, (__int64)v21);
          v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v34,
                  1,
                  v17,
                  v18);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              753LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v19);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
          if ( v27[1] )
            std::_Ref_count_base::_Decref(v27[1]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2E1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v14);
          v30 = 0;
          lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_::operator()((__int64 *)&v28);
          if ( v27[1] )
            std::_Ref_count_base::_Decref(v27[1]);
          result = v16;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C51002LL);
        v30 = 0;
        lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_::operator()((__int64 *)&v28);
        if ( v27[1] )
          std::_Ref_count_base::_Decref(v27[1]);
        result = 2277838850LL;
      }
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             702LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
             (const char *)0x139F);
      if ( v27[1] )
        std::_Ref_count_base::_Decref(v27[1]);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2FA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v9);
  }
  return result;
}
