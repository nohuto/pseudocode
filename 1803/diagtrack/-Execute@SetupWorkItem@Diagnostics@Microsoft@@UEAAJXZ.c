/*
 * XREFs of ?Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18011C800
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800FF968 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x18010D038 (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18011C9E0 (-ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SetupWorkItem::Execute(Microsoft::Diagnostics::SetupWorkItem *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  char v9; // [rsp+20h] [rbp-338h]
  char v10; // [rsp+28h] [rbp-330h]
  char v11; // [rsp+30h] [rbp-328h]
  unsigned int v12; // [rsp+40h] [rbp-318h] BYREF
  __int128 v13; // [rsp+48h] [rbp-310h] BYREF
  __int64 v14; // [rsp+58h] [rbp-300h]
  _BYTE v15[381]; // [rsp+60h] [rbp-2F8h] BYREF
  char v16; // [rsp+1DDh] [rbp-17Bh]
  _BYTE v17[64]; // [rsp+300h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v14 = -2LL;
  try
  {
    v2 = Microsoft::Diagnostics::SetupWorkItem::ExecuteImpl(this);
    v12 = v2;
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2017128415 )
    {
      v11 = 1;
      v10 = 0;
      v9 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v15,
        L"SetupFailed_0",
        0x800000000000LL,
        0LL,
        v9,
        v10,
        v11);
      v16 |= 0x10u;
      *(_QWORD *)&v13 = L"ScenarioId";
      *((_QWORD *)&v13 + 1) = 10LL;
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v15, (__int64)v17, &v13, v3);
      *(_QWORD *)&v13 = L"ScenarioInstanceId";
      *((_QWORD *)&v13 + 1) = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
        (__int64)v15,
        (__int64)v17,
        &v13,
        (__int64)&GUID_NULL);
      *(_QWORD *)&v13 = L"ErrorCode";
      *((_QWORD *)&v13 + 1) = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v15, (__int64)v17, &v13, (__int64)&v12);
      v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
             1,
             v4,
             v5);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          39LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
          (const char *)(unsigned int)v6);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
      v2 = v12;
    }
    Microsoft::Diagnostics::WorkItem::MarkComplete(this, v2);
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
                           v7);
  }
  return result;
}
