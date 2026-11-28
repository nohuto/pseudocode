/*
 * XREFs of ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801F5E6C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1801F754C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18008D75C (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180091A48 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FEA0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A0800 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A0A8C (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800A7768 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A94B8 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B1360 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C5374 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(Microsoft::Diagnostics::HeartBeat *this)
{
  int v1; // ebx
  const char *v2; // r9
  std::_Ref_count_base *v3; // rdi
  std::_Ref_count_base *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  const char *v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::SystemStateManager *v10; // rdi
  const char *v11; // r9
  unsigned int v12; // eax
  unsigned int v13; // ebx
  LARGE_INTEGER v15; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-C8h]
  __int64 v17; // [rsp+48h] [rbp-C0h]
  double v18[4]; // [rsp+50h] [rbp-B8h] BYREF
  double v19[5]; // [rsp+70h] [rbp-98h] BYREF
  struct _GUID v20; // [rsp+98h] [rbp-70h] BYREF
  char v21[16]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  __int16 v23; // [rsp+C8h] [rbp-40h]
  __m128i v24; // [rsp+D8h] [rbp-30h]
  __int16 v25; // [rsp+E8h] [rbp-20h]
  __m128i v26; // [rsp+F8h] [rbp-10h]
  LARGE_INTEGER v27[44]; // [rsp+108h] [rbp+0h] BYREF
  std::_Ref_count_base *v28; // [rsp+268h] [rbp+160h]
  void **v29; // [rsp+390h] [rbp+288h]
  _BYTE v30[64]; // [rsp+3A0h] [rbp+298h] BYREF
  __int64 v31; // [rsp+3E0h] [rbp+2D8h]
  _BYTE v32[56]; // [rsp+3F0h] [rbp+2E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v17 = -2LL;
  v1 = 0;
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
  {
    v20 = s_microsoftTelemetryGroupId;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v21 = 0;
    std::wstring::assign(v21, L"MicrosoftTelemetry", 0x12uLL);
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    v23 = 0;
    v26 = v24;
    v25 = 0;
    std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
      &v15,
      (__int64)&v20);
    Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v20);
    Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v27);
    v3 = v16;
    if ( v16 )
    {
      _InterlockedAdd((volatile signed __int32 *)v16 + 2, 1u);
      v3 = v16;
    }
    v27[43] = v15;
    v4 = v28;
    v28 = v3;
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
    v31 = 0x400000000000LL;
    LOBYTE(v2) = 0;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v18,
      (__int64)v27,
      v2);
    if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v18[0],
           v5,
           v6) )
    {
      v1 = 1;
    }
    v31 = 0x200000000000LL;
    LOBYTE(v7) = 0;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v19,
      (__int64)v27,
      v7);
    if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v19[0],
           v8,
           v9) )
    {
      v1 |= 2u;
    }
    std::wstring::_Tidy_deallocate((__int64)v32);
    v29 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    std::wstring::_Tidy_deallocate((__int64)v30);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v27);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  v10 = xmmword_180344FF0;
  if ( Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(xmmword_180344FF0) )
    v1 |= 4u;
  if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v10) )
    v1 |= 8u;
  if ( Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(v10) )
    v1 |= 0x10u;
  v12 = *((_DWORD *)v10 + 57);
  if ( v12 > 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      706LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v11);
    __debugbreak();
  }
  v13 = (32 * v12) | v1;
  if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v10) )
    v13 |= 0x80u;
  return v13;
}
