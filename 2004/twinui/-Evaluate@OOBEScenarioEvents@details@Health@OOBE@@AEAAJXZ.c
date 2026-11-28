/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1804135E4
 * Callers:
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18041233C (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x18041252C (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180412AEC (--$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18004281C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18004AF88 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1803A2B20 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x18041286C (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x180412958 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x180414104 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180414540 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180414E28 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x180414FFC (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x180415088 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x18041554C (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz_EventWriteTransfer @ 0x180416238 (McTemplateU0dxxxzz_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r13
  __int64 v4; // r15
  __int64 v5; // r12
  int v6; // eax
  unsigned int v7; // r14d
  unsigned __int16 *v8; // rdi
  ULONGLONG v9; // rsi
  OOBE::Health::details::OOBEScenarioEvents *v10; // rcx
  int ImageIdentifier; // eax
  __int64 v12; // rcx
  WCHAR *v13; // rbx
  int v14; // edx
  LPCWSTR v15; // rcx
  int v16; // r8d
  int RedirectionKeyPath; // eax
  unsigned __int32 v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  ULONGLONG v22; // [rsp+40h] [rbp-28h] BYREF
  __int64 v23; // [rsp+48h] [rbp-20h] BYREF
  __int64 v24[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+48h] BYREF
  LPCWSTR lpSubKey; // [rsp+B8h] [rbp+50h] BYREF
  unsigned __int16 *v28; // [rsp+C0h] [rbp+58h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp+60h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  v24[1] = -2LL;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&Data,
    168,
    (bool *)&qword_1805991F5 + 3,
    (bool *)&qword_1805991F5 + 4,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_1805991DC,
    12,
    (bool *)&qword_1805991F5 + 5,
    (bool *)&qword_1805991F5 + 6,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)((char *)&dword_1805991E9 + 3),
    8,
    (bool *)&qword_1805991F5 + 7,
    &byte_1805991FD,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_180599131 + 3);
  v5 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)&qword_1805991DD + 3);
  v28 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v28,
    0LL);
  v6 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_180599131 + 3),
         &v28);
  v7 = v6;
  v8 = v28;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x473,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v6);
    goto LABEL_37;
  }
  v9 = GetTickCount64() / 0x3E8;
  v22 = v9;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v10, (unsigned __int16 **)&pv);
  v7 = ImageIdentifier;
  v13 = (WCHAR *)pv;
  if ( ImageIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x478,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)ImageIdentifier);
    goto LABEL_35;
  }
  SystemTimeAsFileTime = (_FILETIME)v8;
  lpSubKey = (LPCWSTR)pv;
  v23 = v5;
  v24[0] = v4;
  OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    v12,
    v24,
    &v23,
    (__int64 *)&v22,
    (__int64 *)&lpSubKey,
    (__int64 *)&SystemTimeAsFileTime);
  if ( (byte_18059F545 & 1) != 0 )
    McTemplateU0dxxxzz_EventWriteTransfer((_DWORD)v15, v14, v16, v4, v5, v9, (__int64)v13, (__int64)v8);
  if ( !*(__int64 *)((char *)&qword_1805991ED + 3)
    || (_BYTE)qword_180599149
    || *(_WORD *)((char *)&qword_180599131 + 3)
    || __PAIR16__(BYTE5(qword_180599131), 0) != HIBYTE(qword_180599131)
    || BYTE1(qword_180599139)
    || byte_180599151
    || BYTE3(qword_180599139)
    || *(_WORD *)((char *)&qword_180599139 + 5)
    || __PAIR16__(HIBYTE(qword_180599139), 0) != BYTE5(qword_180599141)
    || __PAIR16__(BYTE6(qword_180599141), 0) != (unsigned __int8)qword_180599141
    || __PAIR16__(BYTE1(qword_180599141), 0) != BYTE2(qword_180599141)
    || __PAIR16__(BYTE3(qword_180599141), 0) != BYTE5(qword_180599149)
    || BYTE4(qword_180599149)
    || HIDWORD(qword_1805991D0) )
  {
    *(__int64 *)((char *)&qword_1805991ED + 3) = v3;
    HIBYTE(qword_1805991F5) = 1;
    if ( !byte_1805991FD )
    {
LABEL_33:
      SystemTimeAsFileTime = (_FILETIME)v8;
      lpSubKey = v13;
      v24[0] = v5;
      v23 = v4;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        (__int64)v15,
        &v23,
        v24,
        (__int64 *)&v22,
        (__int64 *)&lpSubKey,
        (__int64 *)&SystemTimeAsFileTime);
      goto LABEL_34;
    }
    lpSubKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpSubKey,
      0LL);
    RedirectionKeyPath = GetRedirectionKeyPath(
                           L"OOBEHealth",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                           (unsigned __int16 **)&lpSubKey);
    if ( RedirectionKeyPath < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42F,
        (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)RedirectionKeyPath);
LABEL_31:
      HIBYTE(qword_1805991F5) = 0;
      v15 = lpSubKey;
      if ( lpSubKey )
        CoTaskMemFree((LPVOID)lpSubKey);
      goto LABEL_33;
    }
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)&SystemTimeAsFileTime,
      0LL);
    v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, (PHKEY)&SystemTimeAsFileTime);
    v19 = retaddr;
    if ( v18 )
    {
      v20 = 1074LL;
    }
    else
    {
      v18 = RegSetValueExW(
              *(HKEY *)&SystemTimeAsFileTime,
              L"HealthEvaluation",
              0,
              3u,
              (const BYTE *)&dword_1805991E9 + 3,
              0xCu);
      v19 = retaddr;
      if ( !v18 )
        goto LABEL_29;
      v20 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v19,
      v20,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v18);
LABEL_29:
    if ( SystemTimeAsFileTime )
      RegCloseKey(*(HKEY *)&SystemTimeAsFileTime);
    goto LABEL_31;
  }
LABEL_34:
  v7 = 0;
LABEL_35:
  if ( v13 )
    CoTaskMemFree(v13);
LABEL_37:
  if ( v8 )
    CoTaskMemFree(v8);
  return v7;
}
