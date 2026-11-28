/*
 * XREFs of ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014E450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z @ 0x18014C504 (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StopSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const char *a4)
{
  __int64 v7; // rax
  int v8; // edi
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  __int64 result; // rax
  char v13; // [rsp+20h] [rbp-348h]
  char v14; // [rsp+28h] [rbp-340h]
  int v15; // [rsp+30h] [rbp-338h] BYREF
  char v16; // [rsp+34h] [rbp-334h]
  __int128 v17; // [rsp+40h] [rbp-328h] BYREF
  __int64 v18; // [rsp+50h] [rbp-318h]
  _BYTE v19[672]; // [rsp+60h] [rbp-308h] BYREF
  __int128 v20[4]; // [rsp+300h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v18 = -2LL;
  try
  {
    v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v7 )
      v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v7 )
    {
      v15 = 65537;
      v16 = 1;
      v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, int *))(*(_QWORD *)this + 160LL))(this, &v15);
      if ( v8 >= 0 )
      {
        v14 = 0;
        v13 = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v19,
          L"MiniSlot_MiniSlotStopped_0",
          0x400000000000LL,
          0LL,
          v13,
          v14);
        *(_QWORD *)&v17 = L"ScenarioId";
        *((_QWORD *)&v17 + 1) = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, (__int64)v20, &v17, (__int64)a2);
        *(_QWORD *)&v17 = L"Hash";
        *((_QWORD *)&v17 + 1) = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v19, v20, &v17, (__int64)a4);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
                1,
                v9,
                v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            215LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      }
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          217LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys(*((_BYTE *)this + 556));
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           a4);
  }
  return result;
}
