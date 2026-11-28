/*
 * XREFs of ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@K@Z @ 0x1800FF54C
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800FF968 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        int a5)
{
  int v7; // edx
  const wchar_t *v8; // rcx
  GUID *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v19; // rcx
  int v20; // [rsp+28h] [rbp-E0h]
  int v21; // [rsp+30h] [rbp-D8h]
  int v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v26; // [rsp+70h] [rbp-98h] BYREF
  __int128 v27; // [rsp+80h] [rbp-88h] BYREF
  __int128 v28; // [rsp+90h] [rbp-78h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-68h]
  _QWORD *v30; // [rsp+A8h] [rbp-60h]
  _BYTE v31[381]; // [rsp+B8h] [rbp-50h] BYREF
  char v32; // [rsp+235h] [rbp+12Dh]
  _BYTE v33[64]; // [rsp+358h] [rbp+250h] BYREF
  _BYTE v34[672]; // [rsp+398h] [rbp+290h] BYREF
  __int128 v35[4]; // [rsp+638h] [rbp+530h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+690h] [rbp+588h]

  v29 = -2LL;
  v30 = a3;
  v7 = dword_1802D6908 & 0x40 | 0x80;
  if ( (dword_1802D6908 & 0x80) == 0 )
    v7 = dword_1802D6908 & 0x40;
  v23 = v7;
  v22 = 0;
  v8 = 0LL;
  if ( (unsigned __int8)(a4 - 1) <= 1u )
  {
    v22 = -2017128421;
    v8 = L"EscalationFailed_0";
  }
  else if ( !a4 )
  {
    v22 = -2017128420;
    v8 = L"SetupFailed_0";
  }
  if ( (a5 & v7) == a5 )
  {
    v19 = (std::_Ref_count_base *)a3[1];
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    return 0LL;
  }
  else
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v31, v8, 0x800000000000LL, 0LL, 0, 0, 1);
    v32 |= 0x10u;
    *(_QWORD *)&v24 = L"ScenarioId";
    *((_QWORD *)&v24 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v31, (__int64)v33, &v24, a2);
    if ( *a3 )
      v9 = (GUID *)(*a3 + 4LL);
    else
      v9 = &GUID_NULL;
    *(_QWORD *)&v25 = L"ScenarioInstanceId";
    *((_QWORD *)&v25 + 1) = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v31, (__int64)v33, &v25, (__int64)v9);
    *(_QWORD *)&v26 = L"ErrorCode";
    *((_QWORD *)&v26 + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v31, (__int64)v33, &v26, (__int64)&v22);
    v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v31,
            1,
            v10,
            v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        370LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v12);
    LOBYTE(v21) = 0;
    LOBYTE(v20) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v34,
      L"EscalationEngine_PermissionCheckFailed",
      0x400000000000LL,
      0LL,
      v20,
      v21);
    *(_QWORD *)&v27 = L"CurrentPermissions";
    *((_QWORD *)&v27 + 1) = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v34, v35, &v27, (__int64)&v23);
    *(_QWORD *)&v28 = L"RequiredPermissions";
    *((_QWORD *)&v28 + 1) = 19LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v34, v35, &v28, (__int64)&a5);
    v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v34,
            1,
            v13,
            v14);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        376LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v15);
    v16 = v22;
    if ( v22 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v22);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
    v17 = (std::_Ref_count_base *)a3[1];
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    return v16;
  }
}
