/*
 * XREFs of _lambda_45d6a26868938024b5628da6f2b9d144_::operator() @ 0x180021E94
 * Callers:
 *     wil::details::lambda_call__lambda_45d6a26868938024b5628da6f2b9d144___::_lambda_call__lambda_45d6a26868938024b5628da6f2b9d144___ @ 0x180021910 (wil--details--lambda_call__lambda_45d6a26868938024b5628da6f2b9d144___--_lambda_call__lambda_45d6.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180047070 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180053590 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_45d6a26868938024b5628da6f2b9d144_::operator()(__int64 a1)
{
  const char *v2; // r9
  int v3; // eax
  char v4; // [rsp+20h] [rbp-508h]
  char v5; // [rsp+28h] [rbp-500h]
  __int128 v6; // [rsp+40h] [rbp-4E8h] BYREF
  __int128 v7; // [rsp+50h] [rbp-4D8h] BYREF
  __int64 v8; // [rsp+60h] [rbp-4C8h]
  _BYTE v9[16]; // [rsp+68h] [rbp-4C0h] BYREF
  _BYTE v10[72]; // [rsp+78h] [rbp-4B0h] BYREF
  _QWORD v11[8]; // [rsp+C0h] [rbp-468h] BYREF
  int v12[246]; // [rsp+100h] [rbp-428h] BYREF
  _BYTE v13[56]; // [rsp+4D8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  v8 = -2LL;
  v11[0] = off_1802945D8;
  v11[7] = v11;
  memset_0(v10, 0, sizeof(v10));
  v6 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)a1, v9);
  try
  {
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v7, &v6, v11, v10);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v11);
    if ( **(_BYTE **)(a1 + 8) )
    {
      *(_QWORD *)&v7 = L"ScenarioManager_SoftLandingUpdateCampaignFailed";
      *((_QWORD *)&v7 + 1) = 47LL;
      v6 = v7;
      v5 = 0;
      v4 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v12,
        (unsigned int)&v6,
        0x1000000,
        0,
        v4,
        v5,
        0);
      LODWORD(v7) = **(unsigned __int8 **)(a1 + 8);
      *(_QWORD *)&v6 = L"FailureSite";
      *((_QWORD *)&v6 + 1) = 11LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v6, &v7);
      *(_QWORD *)&v6 = L"FailedToVerifyTrustFiles";
      *((_QWORD *)&v6 + 1) = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v12, v13, &v6, *(_QWORD *)(a1 + 16));
      *(_QWORD *)&v6 = L"FailedToCopyFiles";
      *((_QWORD *)&v6 + 1) = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(v12, v13, &v6, *(_QWORD *)(a1 + 24));
      *(_QWORD *)&v6 = L"NumSucceededFiles";
      *((_QWORD *)&v6 + 1) = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v6, *(_QWORD *)(a1 + 32));
      *(_QWORD *)&v6 = L"NumFailedFiles";
      *((_QWORD *)&v6 + 1) = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v12, v13, &v6, *(_QWORD *)(a1 + 40));
      *(_QWORD *)&v6 = L"HRESULT";
      *((_QWORD *)&v6 + 1) = 7LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v12, v13, &v6, *(_QWORD *)(a1 + 48));
      v6 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v7, &v6);
      v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v12);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3486LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v3);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xDA1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v2);
  }
}
