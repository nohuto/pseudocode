/*
 * XREFs of ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x18024B568
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800CF790 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180183878 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180052D18 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A18E8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CB608 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CB628 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CB7F0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CB810 (-IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800D88C4 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800DB8E4 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DBA20 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18013AAE8 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180146574 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(void)
{
  int IsSampledIn; // esi
  bool v1; // r14
  const char *v2; // r9
  __int64 v3; // r8
  const char *v4; // r9
  const char *v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdi
  int v9; // ebx
  const char *v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v18; // [rsp+48h] [rbp-C0h]
  double v19[4]; // [rsp+50h] [rbp-B8h] BYREF
  double v20[5]; // [rsp+70h] [rbp-98h] BYREF
  struct _GUID v21; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v22[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v23; // [rsp+C8h] [rbp-40h]
  __m128i si128; // [rsp+D8h] [rbp-30h]
  __int16 v25; // [rsp+E8h] [rbp-20h]
  __m128i v26; // [rsp+F8h] [rbp-10h]
  LARGE_INTEGER v27[67]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v28[48]; // [rsp+320h] [rbp+218h] BYREF
  __int64 v29; // [rsp+4A0h] [rbp+398h]
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  IsSampledIn = 0;
  v1 = 1;
  if ( (unsigned __int16)(dword_180382AD6 - 3) > 1u )
  {
    v21 = s_microsoftTelemetryGroupId;
    std::wstring::wstring(v22, (__m128i *)&off_1802DF310);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v23 = 0;
    v26 = si128;
    v25 = 0;
    std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
      &v17,
      (__int64)&v21);
    Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v21);
    Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v27);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v28, &v17);
    v29 = 0x400000000000LL;
    LOBYTE(v2) = 0;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v19,
      (__int64)v27,
      v2);
    IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v19[0],
                    v3,
                    v4);
    v29 = 0x200000000000LL;
    LOBYTE(v5) = 0;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v20,
      (__int64)v27,
      v5);
    if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v20[0],
           v6,
           v7) )
    {
      IsSampledIn |= 2u;
    }
    Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v27);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
  }
  v8 = *((_QWORD *)&xmmword_180382A10 + 1);
  if ( !*(_BYTE *)(*((_QWORD *)&xmmword_180382A10 + 1) + 224LL)
    && !Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse((Microsoft::Diagnostics::ProxyConfig *)(*((_QWORD *)&xmmword_180382A10 + 1) + 296LL)) )
  {
    v1 = *(_BYTE *)(v8 + 220) != 0;
  }
  v9 = IsSampledIn | 4;
  if ( !v1 )
    v9 = IsSampledIn;
  if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable((Microsoft::Diagnostics::SystemStateManager *)v8) )
    v9 |= 8u;
  if ( Microsoft::Diagnostics::SystemStateManager::InConnectedStandby((Microsoft::Diagnostics::SystemStateManager *)v8) )
    v9 |= 0x10u;
  v11 = *(_DWORD *)(v8 + 228);
  if ( v11 > 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2DD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v10);
    JUMPOUT(0x18024B7C3LL);
  }
  v12 = (32 * v11) | v9;
  if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower((Microsoft::Diagnostics::SystemStateManager *)v8) )
    v12 |= 0x80u;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 525312LL) )
  {
    v16 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180330BEA,
      v13,
      v14,
      (__int64)&v16);
  }
  return v12;
}
