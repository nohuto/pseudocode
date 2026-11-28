/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x14006F620
 * Callers:
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x14006D6B4 (--$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x140082E08 (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14002B114 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005D61C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14006CD54 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x14006D7DC (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x14006D8D4 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x14006FA4C (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x14006FCA8 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140070B58 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x140071284 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x140071310 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x140072650 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400754EC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x140075524 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     McTemplateU0dxxxzz_EtwEventWriteTransfer @ 0x14007592C (McTemplateU0dxxxzz_EtwEventWriteTransfer.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  BYTE *v2; // r12
  __int64 v3; // rax
  __int64 v4; // r13
  int v5; // eax
  void *v6; // rdi
  unsigned int v7; // r15d
  ULONGLONG TickCount64; // rax
  unsigned __int64 v9; // r14
  OOBE::Health::details::OOBEScenarioEvents *v10; // rcx
  int ImageIdentifier; // eax
  __int64 v12; // rcx
  WCHAR *v13; // rbx
  int v14; // edx
  WCHAR *v15; // rcx
  int v16; // r8d
  _BYTE *v17; // rax
  _BYTE *v18; // rsi
  int RedirectionKeyPath; // eax
  unsigned __int32 v20; // eax
  __int64 v21; // rdx
  int phkResult; // [rsp+20h] [rbp-58h]
  unsigned int phkResulta; // [rsp+20h] [rbp-58h]
  BYTE *v25; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-30h]
  _BYTE *v27; // [rsp+50h] [rbp-28h]
  char *v28; // [rsp+58h] [rbp-20h]
  BYTE *lpData; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+48h] BYREF
  LPCWSTR lpSubKey; // [rsp+C8h] [rbp+50h] BYREF
  unsigned __int64 v33; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+60h] BYREF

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
  v27 = (char *)this + 204;
  v28 = (char *)this + 205;
  lpData = (BYTE *)this + 188;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 205),
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 188),
    8,
    (bool *)this + 204,
    (bool *)this + 205,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v26 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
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
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v5);
    goto LABEL_44;
  }
  TickCount64 = GetTickCount64();
  SystemTimeAsFileTime = 0LL;
  v9 = TickCount64 / 0x3E8;
  v33 = TickCount64 / 0x3E8;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&SystemTimeAsFileTime,
    0LL);
  ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
                      v10,
                      (unsigned __int16 **)&SystemTimeAsFileTime);
  v13 = (WCHAR *)SystemTimeAsFileTime;
  v7 = ImageIdentifier;
  if ( ImageIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x478,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)ImageIdentifier);
    goto LABEL_42;
  }
  SystemTimeAsFileTime = (_FILETIME)v6;
  lpSubKey = v13;
  v34 = v4;
  v25 = v2;
  OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    v12,
    (__int64 *)&v25,
    &v34,
    (__int64 *)&v33,
    (__int64 *)&lpSubKey,
    (__int64 *)&SystemTimeAsFileTime);
  if ( (byte_1400C84C5 & 1) != 0 )
    McTemplateU0dxxxzz_EtwEventWriteTransfer((_DWORD)v15, v14, v16, (_DWORD)v2, v4, v9, (__int64)v13, (__int64)v6);
  if ( !*((_QWORD *)this + 24)
    || *((_BYTE *)this + 25)
    || *((_BYTE *)this + 4)
    || *((_BYTE *)this + 5)
    || *((_BYTE *)this + 6)
    || *((_BYTE *)this + 8)
    || *((_BYTE *)this + 10)
    || *((_BYTE *)this + 33)
    || *((_BYTE *)this + 12)
    || *((_BYTE *)this + 14)
    || *((_BYTE *)this + 15)
    || *((_BYTE *)this + 16)
    || *((_BYTE *)this + 22)
    || *((_BYTE *)this + 23)
    || *((_BYTE *)this + 17)
    || *((_BYTE *)this + 18)
    || *((_BYTE *)this + 19)
    || *((_BYTE *)this + 20)
    || *((_BYTE *)this + 30)
    || *((_BYTE *)this + 29)
    || *((_DWORD *)this + 41) )
  {
    *((_QWORD *)this + 24) = v26;
    v17 = v28;
    v18 = v27;
    *v27 = 1;
    if ( !*v17 )
    {
LABEL_40:
      SystemTimeAsFileTime = (_FILETIME)v6;
      lpSubKey = v13;
      v34 = v4;
      lpData = v2;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        (__int64)v15,
        (__int64 *)&lpData,
        &v34,
        (__int64 *)&v33,
        (__int64 *)&lpSubKey,
        (__int64 *)&SystemTimeAsFileTime);
      goto LABEL_41;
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
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)RedirectionKeyPath,
        phkResult);
LABEL_38:
      v15 = (WCHAR *)lpSubKey;
      *v18 = 0;
      if ( v15 )
        CoTaskMemFree(v15);
      goto LABEL_40;
    }
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)&SystemTimeAsFileTime,
      0LL);
    v20 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, (PHKEY)&SystemTimeAsFileTime);
    if ( v20 )
    {
      v21 = 1074LL;
    }
    else
    {
      v20 = RegSetValueExW(*(HKEY *)&SystemTimeAsFileTime, L"HealthEvaluation", 0, 3u, lpData, 0xCu);
      if ( !v20 )
        goto LABEL_36;
      v21 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v21,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v20,
      phkResulta);
LABEL_36:
    if ( SystemTimeAsFileTime )
      RegCloseKey(*(HKEY *)&SystemTimeAsFileTime);
    goto LABEL_38;
  }
LABEL_41:
  v7 = 0;
LABEL_42:
  if ( v13 )
    CoTaskMemFree(v13);
LABEL_44:
  if ( v6 )
    CoTaskMemFree(v6);
  return v7;
}
