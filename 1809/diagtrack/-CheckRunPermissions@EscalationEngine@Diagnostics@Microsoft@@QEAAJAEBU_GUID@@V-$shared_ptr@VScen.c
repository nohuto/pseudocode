/*
 * XREFs of ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x18012C534
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18012CC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4)
{
  GUID *v7; // r9
  _DWORD *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  _DWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v18; // rcx
  __m128i v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  _QWORD *v24; // [rsp+68h] [rbp-98h]
  _BYTE v25[784]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[64]; // [rsp+380h] [rbp+280h] BYREF
  _BYTE v27[784]; // [rsp+3C0h] [rbp+2C0h] BYREF
  __m128i v28[4]; // [rsp+6D0h] [rbp+5D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+748h] [rbp+648h]

  v23 = -2LL;
  v24 = a3;
  v22 = a4;
  v21 = *(_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v21, 0) & 0x80;
  if ( (a4 & v21) == a4 )
  {
    v18 = (std::_Ref_count_base *)a3[1];
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    return 0LL;
  }
  else
  {
    v19.m128i_i64[0] = (__int64)L"EscalationFailed_0";
    v19.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v25,
      (__int128 *)v19.m128i_i8,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    v19.m128i_i64[0] = (__int64)L"ScenarioId";
    v19.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, (__int64)v26, &v19, a2);
    if ( *a3 )
      v7 = (GUID *)(*a3 + 12LL);
    else
      v7 = &GUID_NULL;
    v19.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v19.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, (__int64)v26, &v19, (__int64)v7);
    v20 = -2017128421;
    v19.m128i_i64[0] = (__int64)L"ErrorCode";
    v19.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v25, (__int64)v26, &v19, (__int64)&v20);
    v19 = 0LL;
    v8 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     (unsigned __int64)&v20,
                     (unsigned __int8 **)&v19);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
            *v8,
            v9,
            v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        390LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v11);
    v19.m128i_i64[0] = (__int64)L"EscalationEngine_PermissionCheckFailed";
    v19.m128i_i64[1] = 38LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v27,
      (__int128 *)v19.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v19.m128i_i64[0] = (__int64)L"CurrentPermissions";
    v19.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v27, v28, &v19, (__int64)&v21);
    v19.m128i_i64[0] = (__int64)L"RequiredPermissions";
    v19.m128i_i64[1] = 19LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v27, v28, &v19, (__int64)&v22);
    v19 = 0LL;
    v12 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)&v22,
                      (unsigned __int8 **)&v19);
    v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v27,
            *v12,
            v13,
            v14);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        398LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x190,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x87C5101BLL);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v27);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
    v16 = (std::_Ref_count_base *)a3[1];
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    return 2277838875LL;
  }
}
