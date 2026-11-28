/*
 * XREFs of _lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a_::operator() @ 0x1801E4DB8
 * Callers:
 *     wil::details::lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___::_lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___ @ 0x1800746A8 (wil--details--lambda_call__lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a___--_lambda_call__lambda_4fd6.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180033130 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180074800 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800D6F04 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a_::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  const char *v4; // r9
  _QWORD *v5; // rdx
  int *v6; // rax
  int v7; // eax
  __m128i v8; // [rsp+40h] [rbp-4D8h] BYREF
  __m128i v9; // [rsp+50h] [rbp-4C8h] BYREF
  _BYTE v10[80]; // [rsp+60h] [rbp-4B8h] BYREF
  _QWORD v11[7]; // [rsp+B0h] [rbp-468h] BYREF
  _QWORD *v12; // [rsp+E8h] [rbp-430h]
  _BYTE v13[984]; // [rsp+F0h] [rbp-428h] BYREF
  _OWORD v14[3]; // [rsp+4C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v11[0] = off_1802D3930;
  v12 = v11;
  memset_0(v10, 0, 0x48uLL);
  v2 = *(_QWORD **)a1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
    v2 = (_QWORD *)*v2;
  v9.m128i_i64[0] = (__int64)v2;
  v9.m128i_i64[1] = v3;
  v8 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  try
  {
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v9.m128i_i8,
      (__int128 *)v8.m128i_i8,
      (__int64)v11,
      (__int64)v10);
    if ( v12 )
    {
      v5 = v11;
      LOBYTE(v5) = v12 != v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v5);
    }
    if ( **(_BYTE **)(a1 + 8) )
    {
      v9.m128i_i64[0] = (__int64)L"ScenarioManager_SoftLandingUpdateCampaignFailed";
      v9.m128i_i64[1] = 47LL;
      v8 = v9;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v13,
        (__int64)&v8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v9.m128i_i32[0] = **(unsigned __int8 **)(a1 + 8);
      v8.m128i_i64[0] = (__int64)L"FailureSite";
      v8.m128i_i64[1] = 11LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v13, v14, &v8, v9.m128i_i8);
      v8.m128i_i64[0] = (__int64)L"FailedToVerifyTrustFiles";
      v8.m128i_i64[1] = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v13, v14, &v8, *(_QWORD **)(a1 + 16));
      v8.m128i_i64[0] = (__int64)L"FailedToCopyFiles";
      v8.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v13, v14, &v8, *(_QWORD **)(a1 + 24));
      v8.m128i_i64[0] = (__int64)L"NumSucceededFiles";
      v8.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v13, v14, &v8, *(char **)(a1 + 32));
      v8.m128i_i64[0] = (__int64)L"NumFailedFiles";
      v8.m128i_i64[1] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v13, v14, &v8, *(char **)(a1 + 40));
      v8.m128i_i64[0] = (__int64)L"HRESULT";
      v8.m128i_i64[1] = 7LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v13, v14, &v8, *(char **)(a1 + 48));
      v8 = 0LL;
      v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v9,
             (__int64)&v8);
      v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::IAsimovEvent *)v13,
             *v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDE9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v7);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xDEC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v4);
  }
}
