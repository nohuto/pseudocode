/*
 * XREFs of ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800D86AC
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180029440 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18007FB10 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D87EC (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180185FA4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        char a2)
{
  Microsoft::Diagnostics::SettingsManager *v4; // rbx
  _OWORD *v5; // rax
  _QWORD *CachedGroupInfo; // rax
  const char *v7; // r9
  char v8; // al
  char v9; // cl
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = qword_180382968;
  v5 = (_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)this + 56LL))(this);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v4, &v10, v5);
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(this, CachedGroupInfo);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  if ( a2 )
  {
    *((_QWORD *)this + 35) = 0x4059000000000000LL;
  }
  else
  {
    if ( (__int16)dword_180382AD6 == 1 )
    {
      Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
        (RTL_SRWLOCK *)xmmword_180382980,
        (__int64)&v10,
        (__int64)this,
        2u,
        0);
    }
    else
    {
      if ( (__int16)dword_180382AD6 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x69D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          v7);
        __debugbreak();
      }
      LOBYTE(v7) = 2;
      Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(xmmword_180382A60, &v10, this, v7, 0);
    }
    *((_QWORD *)this + 35) = v10;
    *((_WORD *)this + 135) = (_WORD)v11;
    *((_WORD *)this + 134) = WORD1(v11);
    *((_QWORD *)this + 114) = v12;
    v8 = *((_BYTE *)this + 572);
    v9 = 64;
    if ( (v8 & 0x40) == 0 || v13 )
      v9 = 0;
    *((_BYTE *)this + 572) = v9 | v8 & 0xBF;
  }
}
