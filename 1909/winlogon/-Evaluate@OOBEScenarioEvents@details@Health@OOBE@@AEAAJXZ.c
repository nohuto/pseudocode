/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400709F8
 * Callers:
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x14006F60C (--$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x14008253C (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400607EC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140064210 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14006ECAC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x14006F728 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x14006F838 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x140070DF4 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x140071070 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140071B5C (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x140072268 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x1400722F4 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x14007368C (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140076618 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14007664C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     McTemplateU0dxxxzz @ 0x140076A50 (McTemplateU0dxxxzz.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  BYTE *v2; // r15
  __int64 v3; // rax
  __int64 v4; // r12
  int v5; // eax
  void *v6; // rdi
  unsigned int v7; // r14d
  ULONGLONG TickCount64; // rax
  OOBE::Health::details::OOBEScenarioEvents *v9; // rcx
  int ImageIdentifier; // eax
  __int64 v11; // rcx
  WCHAR *v12; // rbx
  int v13; // edx
  WCHAR *v14; // rcx
  int v15; // r8d
  _BYTE *v16; // rax
  _BYTE *v17; // rsi
  int RedirectionKeyPath; // eax
  unsigned __int32 v19; // eax
  __int64 v20; // rdx
  int phkResult; // [rsp+20h] [rbp-58h]
  unsigned int phkResulta; // [rsp+20h] [rbp-58h]
  BYTE *v24; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-30h]
  _BYTE *v26; // [rsp+50h] [rbp-28h]
  char *v27; // [rsp+58h] [rbp-20h]
  BYTE *lpData; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+48h] BYREF
  LPCWSTR lpSubKey; // [rsp+C8h] [rbp+50h] BYREF
  unsigned __int64 v32; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+60h] BYREF

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Health",
    this,
    168,
    (bool *)this + 200,
    (bool *)this + 201,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Census",
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 172),
    12,
    (bool *)this + 202,
    (bool *)this + 203,
    L"Census");
  v26 = (char *)this + 204;
  v27 = (char *)this + 205;
  lpData = (BYTE *)this + 188;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 205),
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 188),
    8,
    (bool *)this + 204,
    (bool *)this + 205,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v25 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v2 = (BYTE *)OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)this + 4);
  v3 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)this + 176);
  SystemTimeAsFileTime = 0LL;
  v4 = v3;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&SystemTimeAsFileTime,
    0LL);
  v5 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 4),
         (unsigned __int16 **)&SystemTimeAsFileTime);
  v6 = (void *)SystemTimeAsFileTime;
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x473,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v5);
    goto LABEL_43;
  }
  TickCount64 = GetTickCount64();
  SystemTimeAsFileTime = 0LL;
  v32 = TickCount64 / 0x3E8;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&SystemTimeAsFileTime,
    0LL);
  ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
                      v9,
                      (unsigned __int16 **)&SystemTimeAsFileTime);
  v12 = (WCHAR *)SystemTimeAsFileTime;
  v7 = ImageIdentifier;
  if ( ImageIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x478,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)ImageIdentifier);
    goto LABEL_41;
  }
  SystemTimeAsFileTime = (_FILETIME)v6;
  lpSubKey = v12;
  v33 = v4;
  v24 = v2;
  OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    v11,
    (__int64)&v24,
    (__int64)&v33,
    (__int64)&v32,
    &lpSubKey,
    (LPCWSTR *)&SystemTimeAsFileTime);
  if ( (byte_1400C22C5 & 1) != 0 )
    McTemplateU0dxxxzz((_DWORD)v14, v13, v15, (_DWORD)v2, v4, v32, (__int64)v12, (__int64)v6);
  v7 = 0;
  if ( *((_QWORD *)this + 24)
    && !*((_BYTE *)this + 25)
    && !*((_BYTE *)this + 4)
    && !*((_BYTE *)this + 5)
    && !*((_BYTE *)this + 6)
    && !*((_BYTE *)this + 8)
    && !*((_BYTE *)this + 10)
    && !*((_BYTE *)this + 33)
    && !*((_BYTE *)this + 12)
    && !*((_BYTE *)this + 14)
    && !*((_BYTE *)this + 15)
    && !*((_BYTE *)this + 16)
    && !*((_BYTE *)this + 22)
    && !*((_BYTE *)this + 23)
    && !*((_BYTE *)this + 17)
    && !*((_BYTE *)this + 18)
    && !*((_BYTE *)this + 19)
    && !*((_BYTE *)this + 20)
    && !*((_BYTE *)this + 30)
    && !*((_BYTE *)this + 29)
    && !*((_DWORD *)this + 41) )
  {
    goto LABEL_41;
  }
  *((_QWORD *)this + 24) = v25;
  v16 = v27;
  v17 = v26;
  *v26 = 1;
  if ( *v16 )
  {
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
        (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)RedirectionKeyPath,
        phkResult);
LABEL_38:
      v14 = (WCHAR *)lpSubKey;
      *v17 = 0;
      if ( v14 )
        CoTaskMemFree(v14);
      goto LABEL_40;
    }
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)&SystemTimeAsFileTime,
      0LL);
    v19 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, (PHKEY)&SystemTimeAsFileTime);
    if ( v19 )
    {
      v20 = 1074LL;
    }
    else
    {
      v19 = RegSetValueExW(*(HKEY *)&SystemTimeAsFileTime, L"HealthEvaluation", 0, 3u, lpData, 0xCu);
      if ( !v19 )
        goto LABEL_36;
      v20 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v20,
      (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v19,
      phkResulta);
LABEL_36:
    if ( SystemTimeAsFileTime )
      RegCloseKey(*(HKEY *)&SystemTimeAsFileTime);
    goto LABEL_38;
  }
LABEL_40:
  SystemTimeAsFileTime = (_FILETIME)v6;
  lpSubKey = v12;
  v33 = v4;
  lpData = v2;
  OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    (__int64)v14,
    (__int64)&lpData,
    (__int64)&v33,
    (__int64)&v32,
    &lpSubKey,
    (LPCWSTR *)&SystemTimeAsFileTime);
LABEL_41:
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_43:
  if ( v6 )
    CoTaskMemFree(v6);
  return v7;
}
