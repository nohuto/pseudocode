/*
 * XREFs of ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x18012CD08
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18012D3A0 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEF9C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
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
  int v18; // [rsp+30h] [rbp-D8h]
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+50h] [rbp-B8h] BYREF
  int v21; // [rsp+54h] [rbp-B4h] BYREF
  int v22; // [rsp+58h] [rbp-B0h] BYREF
  int v23; // [rsp+5Ch] [rbp-ACh] BYREF
  __int128 v24; // [rsp+68h] [rbp-A0h]
  __m128i v25; // [rsp+78h] [rbp-90h]
  __m128i v26; // [rsp+88h] [rbp-80h]
  __m128i v27; // [rsp+98h] [rbp-70h]
  __int128 v28; // [rsp+A8h] [rbp-60h]
  __m128i v29; // [rsp+B8h] [rbp-50h]
  __m128i v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D8h] [rbp-30h]
  _QWORD *v32; // [rsp+E0h] [rbp-28h]
  __int128 v33; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v34; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v35; // [rsp+108h] [rbp+0h] BYREF
  __m128i v36; // [rsp+118h] [rbp+10h] BYREF
  __int128 v37; // [rsp+128h] [rbp+20h] BYREF
  __int128 v38; // [rsp+138h] [rbp+30h] BYREF
  __m128i v39; // [rsp+148h] [rbp+40h] BYREF
  __m128i v40; // [rsp+158h] [rbp+50h] BYREF
  __int128 v41; // [rsp+168h] [rbp+60h] BYREF
  int v42[246]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v43[56]; // [rsp+550h] [rbp+448h] BYREF
  int v44[246]; // [rsp+588h] [rbp+480h] BYREF
  __m128i v45[3]; // [rsp+960h] [rbp+858h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9C0h] [rbp+8B8h]

  v31 = -2LL;
  v32 = a3;
  v19 = a4;
  v6 = dword_180381388 & 0x800 | 0x80;
  if ( (dword_180381388 & 0x80u) == 0 )
    v6 = dword_180381388 & 0x800;
  v21 = v6;
  if ( (v6 & v19) == v19 )
  {
    v14 = (std::_Ref_count_base *)a3[1];
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    return 0LL;
  }
  else
  {
    *(_QWORD *)&v24 = L"EscalationFailed_0";
    *((_QWORD *)&v24 + 1) = 18LL;
    v33 = v24;
    v17 = 0;
    v15 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (unsigned int)v42,
      (unsigned int)&v33,
      0x1000000,
      0,
      v15,
      v17);
    v25.m128i_i64[0] = (__int64)L"ScenarioId";
    v25.m128i_i64[1] = 10LL;
    v34 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v42, (__int64)v43, &v34, a2);
    if ( *a3 )
      v7 = (GUID *)(*a3 + 12LL);
    else
      v7 = &GUID_NULL;
    v26.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
    v26.m128i_i64[1] = 18LL;
    v35 = v26;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v42, (__int64)v43, &v35, (__int64)v7);
    v20 = -2017128421;
    v27.m128i_i64[0] = (__int64)L"ErrorCode";
    v27.m128i_i64[1] = 9LL;
    v36 = v27;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v42, (__int64)v43, &v36, (__int64)&v20);
    v37 = 0LL;
    v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v22,
           (__int64)&v37);
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v42,
           *v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        403LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v9);
    *(_QWORD *)&v28 = L"EscalationEngine_PermissionCheckFailed";
    *((_QWORD *)&v28 + 1) = 38LL;
    v38 = v28;
    LOBYTE(v18) = 0;
    LOBYTE(v16) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v44,
      (unsigned int)&v38,
      0x1000000,
      0,
      v16,
      v18,
      0);
    v29.m128i_i64[0] = (__int64)L"CurrentPermissions";
    v29.m128i_i64[1] = 18LL;
    v39 = v29;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v44, v45, &v39, (__int64)&v21);
    v30.m128i_i64[0] = (__int64)L"RequiredPermissions";
    v30.m128i_i64[1] = 19LL;
    v40 = v30;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v44, v45, &v40, (__int64)&v19);
    v41 = 0LL;
    v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v23,
            (__int64)&v41);
    v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v44,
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
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v44);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v42);
    v12 = (std::_Ref_count_base *)a3[1];
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    return 2277838875LL;
  }
}
