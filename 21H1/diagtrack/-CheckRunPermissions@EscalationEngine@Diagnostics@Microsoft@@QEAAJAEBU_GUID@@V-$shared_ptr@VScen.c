/*
 * XREFs of ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x1801510A0
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18004D508 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800CB4B4 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(
        __int64 a1,
        char *a2,
        _QWORD *a3,
        int a4)
{
  int v6; // ecx
  char *v7; // r9
  int *v8; // rax
  int v9; // eax
  int *v10; // rax
  int v11; // eax
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v14; // rcx
  char v15[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v19[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v20; // [rsp+60h] [rbp-A0h]
  __m128i v21; // [rsp+70h] [rbp-90h]
  __m128i v22; // [rsp+80h] [rbp-80h]
  __m128i v23; // [rsp+90h] [rbp-70h]
  __int128 v24; // [rsp+A0h] [rbp-60h]
  __m128i v25; // [rsp+B0h] [rbp-50h]
  __m128i v26; // [rsp+C0h] [rbp-40h]
  _QWORD *v27; // [rsp+D0h] [rbp-30h]
  __int128 v28; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v29; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v30; // [rsp+100h] [rbp+0h] BYREF
  __m128i v31; // [rsp+110h] [rbp+10h] BYREF
  __int128 v32; // [rsp+120h] [rbp+20h] BYREF
  __int128 v33; // [rsp+130h] [rbp+30h] BYREF
  __m128i v34; // [rsp+140h] [rbp+40h] BYREF
  __m128i v35; // [rsp+150h] [rbp+50h] BYREF
  __int128 v36; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v37[984]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v38[3]; // [rsp+548h] [rbp+448h] BYREF
  _BYTE v39[984]; // [rsp+580h] [rbp+480h] BYREF
  _OWORD v40[3]; // [rsp+958h] [rbp+858h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9B8h] [rbp+8B8h]

  v27 = a3;
  *(_DWORD *)v15 = a4;
  v6 = dword_180380930 & 0x800 | 0x80;
  if ( (dword_180380930 & 0x80u) == 0 )
    v6 = dword_180380930 & 0x800;
  v17 = v6;
  if ( (v6 & *(_DWORD *)v15) == *(_DWORD *)v15 )
  {
    v14 = (std::_Ref_count_base *)a3[1];
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    return 0LL;
  }
  else
  {
    *(_QWORD *)&v20 = L"EscalationFailed_0";
    *((_QWORD *)&v20 + 1) = 18LL;
    v28 = v20;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v37,
      (unsigned int)&v28,
      0x1000000,
      0,
      0,
      0);
    v21.m128i_i64[0] = (__int64)L"ScenarioId";
    v21.m128i_i64[1] = 10LL;
    v29 = v21;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v37, v38, &v29, a2);
    if ( *a3 )
      v7 = (char *)(*a3 + 12LL);
    else
      v7 = (char *)&GUID_NULL;
    v22.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v22.m128i_i64[1] = 18LL;
    v30 = v22;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v37, v38, &v30, v7);
    v16 = -2017128421;
    v23.m128i_i64[0] = (__int64)L"ErrorCode";
    v23.m128i_i64[1] = 9LL;
    v31 = v23;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v37, v38, &v31, (char *)&v16);
    v32 = 0LL;
    v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v18,
           (__int64)&v32);
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v37,
           *v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x193,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v9);
    *(_QWORD *)&v24 = L"EscalationEngine_PermissionCheckFailed";
    *((_QWORD *)&v24 + 1) = 38LL;
    v33 = v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v39,
      (__int64)&v33,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v25.m128i_i64[0] = (__int64)L"CurrentPermissions";
    v25.m128i_i64[1] = 18LL;
    v34 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v39, v40, &v34, (char *)&v17);
    v26.m128i_i64[0] = (__int64)L"RequiredPermissions";
    v26.m128i_i64[1] = 19LL;
    v35 = v26;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v39, v40, &v35, v15);
    v36 = 0LL;
    v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v19,
            (__int64)&v36);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v39,
            *v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x87C5101BLL);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v39);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
    v12 = (std::_Ref_count_base *)a3[1];
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    return 2277838875LL;
  }
}
