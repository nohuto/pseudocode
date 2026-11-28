/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$120 @ 0x1800F6599
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch_120(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  unsigned __int64 *v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  char v10; // [rsp+18h] [rbp-40h]
  char v11; // [rsp+20h] [rbp-38h]
  char v12; // [rsp+28h] [rbp-30h]

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 136) + 28LL) == -2017128423 )
  {
    v12 = 1;
    v11 = 0;
    v10 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      a2 + 240,
      L"FilterInvalid_0",
      0x400000000000LL,
      0LL,
      v10,
      v11,
      v12);
    *(_BYTE *)(a2 + 621) |= 0x10u;
    *(_QWORD *)(a2 + 72) = L"ScenarioId";
    *(_QWORD *)(a2 + 80) = 10LL;
    v3 = *(_QWORD *)(a2 + 96);
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 48) + 16LL))(*(_QWORD *)(v3 + 48));
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(a2 + 240, a2 + 912, (__int128 *)(a2 + 72), v4);
    *(_QWORD *)(a2 + 96) = L"ScenarioInstanceId";
    *(_QWORD *)(a2 + 104) = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(a2 + 240, a2 + 912, (__int128 *)(a2 + 96), v3 + 4);
    v5 = qword_1802D5FF0;
    if ( (unsigned __int64)qword_1802D6008 >= 8 )
      v5 = (unsigned __int64 *)qword_1802D5FF0[0];
    *(_QWORD *)(a2 + 96) = v5;
    *(_QWORD *)(a2 + 72) = L"Filter";
    *(_QWORD *)(a2 + 80) = 6LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      a2 + 240,
      a2 + 912,
      (__int128 *)(a2 + 72),
      (__int64 *)(a2 + 96));
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 240),
           1,
           v6,
           v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1224),
        445LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 240));
  }
  return &loc_1800F64FC;
}
