/*
 * XREFs of _lambda_7f04a98c2341aae771ce327b5204380e_::operator() @ 0x1800E3A24
 * Callers:
 *     wil::details::ScopeExitFn__lambda_7f04a98c2341aae771ce327b5204380e___::_ScopeExitFn__lambda_7f04a98c2341aae771ce327b5204380e___ @ 0x1800E286C (wil--details--ScopeExitFn__lambda_7f04a98c2341aae771ce327b5204380e___--_ScopeExitFn__lambda_7f04.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800ECD24 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_7f04a98c2341aae771ce327b5204380e_::operator()(__int64 a1)
{
  const char *v2; // r9
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // eax
  char v8; // [rsp+20h] [rbp-378h]
  char v9; // [rsp+28h] [rbp-370h]
  __int64 v10[2]; // [rsp+30h] [rbp-368h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-358h] BYREF
  __int128 v12[2]; // [rsp+80h] [rbp-318h] BYREF
  _BYTE v13[672]; // [rsp+A0h] [rbp-2F8h] BYREF
  __int128 v14[4]; // [rsp+340h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v10[1] = -2LL;
  try
  {
    std::wstring::wstring((char *)v12, L"*.xml");
    v11[0] = off_1801FC6F8;
    v11[7] = v11;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(*(_QWORD *)a1, (__int64)v12, (__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v12);
    if ( **(_BYTE **)(a1 + 8) )
    {
      v9 = 0;
      v8 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v13,
        L"ScenarioManager_SoftLandingUpdateCampaignFailed",
        0x400000000000LL,
        0LL,
        v8,
        v9);
      LODWORD(v10[0]) = **(unsigned __int8 **)(a1 + 8);
      *(_QWORD *)&v12[0] = L"FailureSite";
      *((_QWORD *)&v12[0] + 1) = 11LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v13, v14, v12, (__int64)v10);
      v3 = *(_QWORD **)(a1 + 16);
      if ( v3[3] >= 8uLL )
        v3 = (_QWORD *)*v3;
      v10[0] = (__int64)v3;
      *(_QWORD *)&v12[0] = L"FailedToVerifyTrustFiles";
      *((_QWORD *)&v12[0] + 1) = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
        (__int64)v13,
        (__int64)v14,
        v12,
        v10);
      v4 = *(_QWORD **)(a1 + 24);
      if ( v4[3] >= 8uLL )
        v4 = (_QWORD *)*v4;
      v10[0] = (__int64)v4;
      *(_QWORD *)&v12[0] = L"FailedToCopyFiles";
      *((_QWORD *)&v12[0] + 1) = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
        (__int64)v13,
        (__int64)v14,
        v12,
        v10);
      *(_QWORD *)&v12[0] = L"NumSucceededFiles";
      *((_QWORD *)&v12[0] + 1) = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v13, v14, v12, *(_QWORD *)(a1 + 32));
      *(_QWORD *)&v12[0] = L"NumFailedFiles";
      *((_QWORD *)&v12[0] + 1) = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v13, v14, v12, *(_QWORD *)(a1 + 40));
      *(_QWORD *)&v12[0] = L"HRESULT";
      *((_QWORD *)&v12[0] + 1) = 7LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
        (__int64)v13,
        (__int64)v14,
        v12,
        *(_QWORD *)(a1 + 48));
      v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
             1,
             v5,
             v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3376LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v7);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD33,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v2);
  }
}
