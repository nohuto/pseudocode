/*
 * XREFs of ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800CD340
 * Callers:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CD1B0 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800317C8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DE98 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007DD4C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180090660 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800AC33C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800CBCF4 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800CD128 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011DAC8 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18018CDC4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(char a1)
{
  __int64 v1; // rbx
  _DWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  const char *v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  bool IsSampledIn; // bl
  std::_Ref_count_base *v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  double v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v12; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v13[4]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v14[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-60h]
  __int64 v16; // [rsp+A8h] [rbp-58h]
  _WORD v17[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-40h]
  __int64 v19; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER v20[67]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v21[38]; // [rsp+2E8h] [rbp+1E8h] BYREF
  _BYTE v22[80]; // [rsp+418h] [rbp+318h] BYREF
  __int64 v23; // [rsp+468h] [rbp+368h]
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803807F0, 0LL, 0LL) )
    return 0;
  if ( a1 == 1 )
  {
    v1 = 0x200000000000LL;
    goto LABEL_5;
  }
  if ( a1 != 2 )
  {
    if ( a1 == 3 )
    {
      v1 = 0x800000000000LL;
      goto LABEL_5;
    }
    return 0;
  }
  v1 = 0x400000000000LL;
LABEL_5:
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v20);
  v12 = s_microsoftTelemetryGroupId;
  std::wstring::wstring(v13, (__m128i *)&off_1802CE400);
  v15 = 0LL;
  v16 = 7LL;
  v14[0] = 0;
  v18 = 0LL;
  v19 = 7LL;
  v17[0] = 0;
  v2 = operator new(0x80uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo((__int64)(v2 + 4), (__int64)&v12);
  *(_OWORD *)v10 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    v10,
    v3,
    v4);
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v21, v10);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v13);
  v23 = v1;
  if ( (__int16)dword_180380946 == 1 )
  {
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
      (RTL_SRWLOCK *)xmmword_1803807F0,
      (__int64)v11,
      (__int64)v20,
      0,
      0);
  }
  else
  {
    if ( (__int16)dword_180380946 != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x69D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        v5);
      __debugbreak();
    }
    LOBYTE(v5) = 0;
    Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(xmmword_1803808D0, v11, v20, v5, 0);
  }
  IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v11[0],
                  v6,
                  v7);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v22);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v20);
  return IsSampledIn;
}
