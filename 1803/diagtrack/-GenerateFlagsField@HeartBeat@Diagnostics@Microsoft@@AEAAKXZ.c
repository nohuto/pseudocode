/*
 * XREFs of ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x18019A71C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18019BA7C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180075658 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180078D68 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087BFC (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087E84 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x18008D990 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F1A8 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015F26C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180170FE8 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(Microsoft::Diagnostics::HeartBeat *this)
{
  const char *v1; // r9
  std::_Ref_count_base *v2; // rdx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // r8
  const char *v5; // r9
  int IsSampledIn; // ebx
  const char *v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::SystemStateManager *v10; // rdi
  const char *v11; // r9
  unsigned int v12; // edx
  int v13; // edx
  unsigned int v14; // ebx
  LARGE_INTEGER v16; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-C8h]
  __int64 v18; // [rsp+48h] [rbp-C0h]
  double v19[4]; // [rsp+50h] [rbp-B8h] BYREF
  double v20[5]; // [rsp+70h] [rbp-98h] BYREF
  struct _GUID v21; // [rsp+98h] [rbp-70h] BYREF
  char v22[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v23; // [rsp+C8h] [rbp-40h]
  __m128i si128; // [rsp+D8h] [rbp-30h]
  __int16 v25; // [rsp+E8h] [rbp-20h]
  __m128i v26; // [rsp+F8h] [rbp-10h]
  LARGE_INTEGER v27[44]; // [rsp+108h] [rbp+0h] BYREF
  std::_Ref_count_base *v28; // [rsp+268h] [rbp+160h]
  void **v29; // [rsp+340h] [rbp+238h]
  _BYTE v30[56]; // [rsp+348h] [rbp+240h] BYREF
  __int64 v31; // [rsp+380h] [rbp+278h]
  _BYTE v32[56]; // [rsp+390h] [rbp+288h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]

  v18 = -2LL;
  v21 = s_microsoftTelemetryGroupId;
  std::wstring::wstring(v22, L"MicrosoftTelemetry");
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v23 = 0;
  v26 = si128;
  v25 = 0;
  std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
    &v16,
    (__int64)&v21);
  Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v21);
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v27);
  v2 = v17;
  if ( v17 )
  {
    _InterlockedAdd((volatile signed __int32 *)v17 + 2, 1u);
    v2 = v17;
  }
  v27[43] = v16;
  v3 = v28;
  v28 = v2;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v31 = 0x400000000000LL;
  LOBYTE(v1) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)v19,
    (__int64)v27,
    v1);
  IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v19[0],
                  v4,
                  v5);
  v31 = 0x200000000000LL;
  LOBYTE(v7) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)v20,
    (__int64)v27,
    v7);
  if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         v20[0],
         v8,
         v9) )
  {
    IsSampledIn |= 2u;
  }
  std::wstring::_Tidy_deallocate((__int64)v32);
  v29 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)v30);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v27);
  v10 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_1802D6888 + 1);
  if ( Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                    + 1)) )
    IsSampledIn |= 4u;
  if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v10) )
    IsSampledIn |= 8u;
  if ( Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(v10) )
    IsSampledIn |= 0x10u;
  v12 = *((_DWORD *)v10 + 57);
  if ( v12 > 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      653LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v11);
    __debugbreak();
  }
  v13 = IsSampledIn | (32 * v12);
  v14 = v13 | 0x80;
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
    v14 = v13;
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  return v14;
}
