/*
 * XREFs of ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x18012C918
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18012CFB0 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEBAC (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CheckRunPermissions(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4)
{
  int v6; // ecx
  GUID *v7; // r9
  _DWORD *v8; // rax
  int v9; // eax
  _DWORD *v10; // rax
  int v11; // eax
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v14; // rcx
  char v15; // [rsp+28h] [rbp-E0h]
  int v16; // [rsp+28h] [rbp-E0h]
  char v17; // [rsp+30h] [rbp-D8h]
  int v18; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+54h] [rbp-B4h] BYREF
  int v21; // [rsp+58h] [rbp-B0h] BYREF
  int v22; // [rsp+5Ch] [rbp-ACh] BYREF
  __int128 v23; // [rsp+68h] [rbp-A0h]
  __m128i v24; // [rsp+78h] [rbp-90h]
  __m128i v25; // [rsp+88h] [rbp-80h]
  __m128i v26; // [rsp+98h] [rbp-70h]
  __int128 v27; // [rsp+A8h] [rbp-60h]
  __m128i v28; // [rsp+B8h] [rbp-50h]
  __m128i v29; // [rsp+C8h] [rbp-40h]
  __int64 v30; // [rsp+D8h] [rbp-30h]
  _QWORD *v31; // [rsp+E0h] [rbp-28h]
  __int128 v32; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v33; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v34; // [rsp+108h] [rbp+0h] BYREF
  __m128i v35; // [rsp+118h] [rbp+10h] BYREF
  __int128 v36; // [rsp+128h] [rbp+20h] BYREF
  __int128 v37; // [rsp+138h] [rbp+30h] BYREF
  __m128i v38; // [rsp+148h] [rbp+40h] BYREF
  __m128i v39; // [rsp+158h] [rbp+50h] BYREF
  __int128 v40; // [rsp+168h] [rbp+60h] BYREF
  int v41[246]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v42[56]; // [rsp+550h] [rbp+448h] BYREF
  int v43[246]; // [rsp+588h] [rbp+480h] BYREF
  __m128i v44[3]; // [rsp+960h] [rbp+858h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9C0h] [rbp+8B8h]

  v30 = -2LL;
  v31 = a3;
  v18 = a4;
  v6 = dword_180386498 & 0x800 | 0x80;
  if ( (dword_180386498 & 0x80u) == 0 )
    v6 = dword_180386498 & 0x800;
  v20 = v6;
  if ( (v6 & v18) == v18 )
  {
    v14 = (std::_Ref_count_base *)a3[1];
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    return 0LL;
  }
  else
  {
    *(_QWORD *)&v23 = L"EscalationFailed_0";
    *((_QWORD *)&v23 + 1) = 18LL;
    v32 = v23;
    v17 = 0;
    v15 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (unsigned int)v41,
      (unsigned int)&v32,
      0x1000000,
      0,
      v15,
      v17);
    v24.m128i_i64[0] = (__int64)L"ScenarioId";
    v24.m128i_i64[1] = 10LL;
    v33 = v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v41, (__int64)v42, &v33, a2);
    if ( *a3 )
      v7 = (GUID *)(*a3 + 12LL);
    else
      v7 = &GUID_NULL;
    v25.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v25.m128i_i64[1] = 18LL;
    v34 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v41, (__int64)v42, &v34, (__int64)v7);
    v19 = -2017128421;
    v26.m128i_i64[0] = (__int64)L"ErrorCode";
    v26.m128i_i64[1] = 9LL;
    v35 = v26;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v41, (__int64)v42, &v35, (__int64)&v19);
    v36 = 0LL;
    v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v21,
           (__int64)&v36);
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
           *v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        403LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v9);
    *(_QWORD *)&v27 = L"EscalationEngine_PermissionCheckFailed";
    *((_QWORD *)&v27 + 1) = 38LL;
    v37 = v27;
    LOBYTE(v16) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v43,
      (unsigned int)&v37,
      0x1000000,
      0,
      v16,
      0,
      0);
    v28.m128i_i64[0] = (__int64)L"CurrentPermissions";
    v28.m128i_i64[1] = 18LL;
    v38 = v28;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v43, v44, &v38, (__int64)&v20);
    v29.m128i_i64[0] = (__int64)L"RequiredPermissions";
    v29.m128i_i64[1] = 19LL;
    v39 = v29;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v43, v44, &v39, (__int64)&v18);
    v40 = 0LL;
    v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v22,
            (__int64)&v40);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v43,
            *v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        411LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      (const char *)0x87C5101BLL);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v43);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
    v12 = (std::_Ref_count_base *)a3[1];
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    return 2277838875LL;
  }
}
