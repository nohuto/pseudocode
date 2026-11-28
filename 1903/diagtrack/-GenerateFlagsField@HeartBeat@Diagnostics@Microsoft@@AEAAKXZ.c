/*
 * XREFs of ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801FFA2C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180201264 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800779FC (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x18007C614 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CB9C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008CCF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008D514 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008D7F8 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x180094424 (--$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@UProviderG.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800960B4 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AFBB4 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CBDBC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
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
  _BYTE v21[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v22; // [rsp+C8h] [rbp-40h]
  __m128i si128; // [rsp+D8h] [rbp-30h]
  __int16 v24; // [rsp+E8h] [rbp-20h]
  __m128i v25; // [rsp+F8h] [rbp-10h]
  LARGE_INTEGER v26[68]; // [rsp+108h] [rbp+0h] BYREF
  std::_Ref_count_base *v27; // [rsp+328h] [rbp+220h]
  void **v28; // [rsp+450h] [rbp+348h]
  _BYTE v29[64]; // [rsp+460h] [rbp+358h] BYREF
  __int64 v30; // [rsp+4A0h] [rbp+398h]
  _BYTE v31[56]; // [rsp+4B0h] [rbp+3A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  v17 = -2LL;
  v1 = 0;
  if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
  {
    v20 = s_microsoftTelemetryGroupId;
    std::wstring::wstring((__int64)v21, (const void **)&off_18029F0D0);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v22 = 0;
    v25 = si128;
    v24 = 0;
    std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
      &v15,
      (__int64)&v20);
    Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v20);
    Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v26);
    v3 = v16;
    if ( v16 )
    {
      _InterlockedAdd((volatile signed __int32 *)v16 + 2, 1u);
      v3 = v16;
    }
    v26[67] = v15;
    v4 = v27;
    v27 = v3;
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
    v30 = 0x400000000000LL;
    LOBYTE(v2) = 0;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v18,
      (__int64)v26,
      v2);
    if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v18[0],
           v5,
           v6) )
    {
      v1 = 1;
    }
    v30 = 0x200000000000LL;
    LOBYTE(v7) = 0;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v19,
      (__int64)v26,
      v7);
    if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v19[0],
           v8,
           v9) )
    {
      v1 |= 2u;
    }
    std::wstring::_Tidy_deallocate((__int64)v31);
    v28 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    std::wstring::_Tidy_deallocate((__int64)v29);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v26);
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  v10 = xmmword_1803812E0;
  if ( Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(xmmword_1803812E0) )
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
      733LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v11);
    __debugbreak();
  }
  v13 = (32 * v12) | v1;
  if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v10) )
    v13 |= 0x80u;
  return v13;
}
