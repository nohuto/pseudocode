/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564
 * Callers:
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804473B4 (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1804475A4 (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180447B90 (--$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180164FB4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1804478D0 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1804479DC (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x180449028 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180449420 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180449CD8 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x180449E94 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x180449F20 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x18044A378 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz @ 0x18044B084 (McTemplateU0dxxxzz.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r15
  HRESULT v8; // eax
  unsigned int v9; // esi
  wchar_t *_Arg0; // rdi
  OOBE::Health::details::OOBEScenarioEvents *v11; // rcx
  HRESULT v12; // eax
  wil::details::static_lazy<OOBEHealthLogging> *v13; // rcx
  wchar_t *Descriptor; // rbx
  const _EVENT_DESCRIPTOR *v15; // rdx
  wchar_t *v16; // rcx
  int v17; // r8d
  HRESULT RedirectionKeyPath; // eax
  unsigned int v19; // eax
  void *v20; // rcx
  unsigned int v21; // edx
  unsigned __int64 secondsSinceBoot; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int64 censusFlags[3]; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+48h] BYREF
  wchar_t *trackingInfo; // [rsp+B8h] [rbp+50h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > healthTrackingInfo; // [rsp+C0h] [rbp+58h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > imageIdentifier; // [rsp+C8h] [rbp+60h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  censusFlags[1] = -2LL;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    &OOBE::Health::details::s_traits.m_traits.m_healthTrackingHeader,
    168,
    &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoModified,
    &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfoRead,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    &OOBE::Health::details::s_traits.m_traits.m_censusTrackingHeader,
    12,
    &OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfoModified,
    &OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfoRead,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    &OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoHeader,
    8,
    &OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoModified,
    &OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoRead,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  LODWORD(v4) = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo(&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo);
  v5 = v4;
  LODWORD(v6) = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo(&OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfo);
  v7 = v6;
  healthTrackingInfo.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &healthTrackingInfo,
    0LL);
  v8 = OOBE::Health::details::HealthTrackingInfo::ToString(
         &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo,
         &healthTrackingInfo.m_ptr);
  v9 = v8;
  _Arg0 = healthTrackingInfo.m_ptr;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x473u, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v8);
    goto LABEL_44;
  }
  secondsSinceBoot = GetTickCount64() / 0x3E8;
  imageIdentifier.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &imageIdentifier,
    0LL);
  v12 = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v11, &imageIdentifier.m_ptr);
  v9 = v12;
  Descriptor = imageIdentifier.m_ptr;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x478u, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v12);
    goto LABEL_42;
  }
  SystemTimeAsFileTime = (_FILETIME)_Arg0;
  trackingInfo = imageIdentifier.m_ptr;
  v24 = v7;
  censusFlags[0] = v5;
  OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    v13,
    censusFlags,
    &v24,
    &secondsSinceBoot,
    (const wchar_t **)&trackingInfo,
    (const wchar_t **)&SystemTimeAsFileTime);
  if ( (Microsoft_Windows_Shell_CoreEnableBits[1] & 0x100) != 0 )
    McTemplateU0dxxxzz((_MCGEN_TRACE_CONTEXT *)v16, v15, v17, v5, v7, secondsSinceBoot, Descriptor, _Arg0);
  if ( !OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfo.lastEvaluationTime
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.oobeCompleted
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.oobeFailedToStart
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.recoveryOOBEStarted
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.zdpScanFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.zdpDownloadFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.zdpApplyFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.featureUpdateScanFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.microsoftEulaFailedToShow
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.defaultUser0CreationFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.defaultUser0SignInFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhActivationFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.explorerCrashed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.sihostCrashed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhCrashed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhFailedToStart
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.localSignInFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.msaSignInFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.aadjFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.userOOBEFailed
    || OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.interactiveOobeHostPhase )
  {
    OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfo.lastEvaluationTime = v3;
    OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoModified = 1;
    if ( !OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoRead )
    {
LABEL_40:
      SystemTimeAsFileTime = (_FILETIME)_Arg0;
      trackingInfo = Descriptor;
      censusFlags[0] = v7;
      v24 = v5;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        (wil::details::static_lazy<OOBEHealthLogging> *)v16,
        &v24,
        censusFlags,
        &secondsSinceBoot,
        (const wchar_t **)&trackingInfo,
        (const wchar_t **)&SystemTimeAsFileTime);
      goto LABEL_41;
    }
    trackingInfo = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&trackingInfo,
      0LL);
    RedirectionKeyPath = GetRedirectionKeyPath(
                           L"OOBEHealth",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                           &trackingInfo);
    if ( RedirectionKeyPath < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x42Fu,
        "internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        RedirectionKeyPath);
LABEL_38:
      OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoModified = 0;
      v16 = trackingInfo;
      if ( trackingInfo )
        CoTaskMemFree(trackingInfo);
      goto LABEL_40;
    }
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *)&SystemTimeAsFileTime,
      0LL);
    v19 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, trackingInfo, 0, 0xF003Fu, (PHKEY)&SystemTimeAsFileTime);
    v20 = retaddr;
    if ( v19 )
    {
      v21 = 1074;
    }
    else
    {
      v19 = RegSetValueExW(
              *(HKEY *)&SystemTimeAsFileTime,
              L"HealthEvaluation",
              0,
              3u,
              &OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoHeader.version,
              0xCu);
      v20 = retaddr;
      if ( !v19 )
        goto LABEL_36;
      v21 = 1077;
    }
    wil::details::in1diag3::_Log_Win32(
      v20,
      v21,
      "internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v19);
LABEL_36:
    if ( SystemTimeAsFileTime )
      RegCloseKey(*(HKEY *)&SystemTimeAsFileTime);
    goto LABEL_38;
  }
LABEL_41:
  v9 = 0;
LABEL_42:
  if ( Descriptor )
    CoTaskMemFree(Descriptor);
LABEL_44:
  if ( _Arg0 )
    CoTaskMemFree(_Arg0);
  return v9;
}
