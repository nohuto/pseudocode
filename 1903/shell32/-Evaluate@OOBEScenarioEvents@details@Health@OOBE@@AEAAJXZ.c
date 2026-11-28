/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1804BF3DC
 * Callers:
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804BE924 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18024C564 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1804BEA34 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1804BEB40 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x1804BF9DC (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x1804BFAD0 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x1804BFC54 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x1804BFD58 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x1804BFDE4 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x1804C043C (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz @ 0x1804C09A4 (McTemplateU0dxxxzz.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r12
  WCHAR *v4; // r14
  __int64 v5; // rax
  const WCHAR *v6; // r15
  int v7; // eax
  WCHAR *v8; // rdi
  unsigned int v9; // esi
  ULONGLONG TickCount64; // rax
  OOBE::Health::details::OOBEScenarioEvents *v11; // rcx
  int ImageIdentifier; // eax
  __int64 v13; // rcx
  WCHAR *v14; // rbx
  int v15; // edx
  __int64 v16; // rcx
  int v17; // r8d
  int RedirectionKeyPath; // eax
  unsigned int v19; // eax
  __int64 v20; // rdx
  const WCHAR *v22; // [rsp+40h] [rbp-30h] BYREF
  WCHAR *v23; // [rsp+48h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&Data,
    168,
    (bool *)&qword_18067D465 + 3,
    (bool *)&qword_18067D465 + 4,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_18067D44C,
    12,
    (bool *)&qword_18067D465 + 5,
    (bool *)&qword_18067D465 + 6,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)((char *)&dword_18067D459 + 3),
    8,
    (bool *)&qword_18067D465 + 7,
    &byte_18067D46D,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = (WCHAR *)OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_18067D3A1 + 3);
  v5 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)&qword_18067D44D + 3);
  SystemTimeAsFileTime = 0LL;
  v6 = (const WCHAR *)v5;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&SystemTimeAsFileTime,
    0LL);
  v7 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_18067D3A1 + 3),
         (unsigned __int16 **)&SystemTimeAsFileTime);
  v8 = (WCHAR *)SystemTimeAsFileTime;
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x473,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v7);
    goto LABEL_37;
  }
  TickCount64 = GetTickCount64();
  SystemTimeAsFileTime = 0LL;
  v26 = TickCount64 / 0x3E8;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&SystemTimeAsFileTime,
    0LL);
  ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
                      v11,
                      (unsigned __int16 **)&SystemTimeAsFileTime);
  v14 = (WCHAR *)SystemTimeAsFileTime;
  v9 = ImageIdentifier;
  if ( ImageIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x478,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)ImageIdentifier);
    goto LABEL_35;
  }
  SystemTimeAsFileTime = (_FILETIME)v8;
  hKey = (HKEY)v14;
  v22 = v6;
  v23 = v4;
  OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    v13,
    (__int64)&v23,
    (__int64)&v22,
    (__int64)&v26,
    (const WCHAR **)&hKey,
    (LPCWSTR *)&SystemTimeAsFileTime);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000000LL) != 0 )
    McTemplateU0dxxxzz(v16, v15, v17, (_DWORD)v4, (char)v6, v26, (__int64)v14, (__int64)v8);
  if ( !*(__int64 *)((char *)&qword_18067D45D + 3)
    || (_BYTE)qword_18067D3B9
    || *(_WORD *)((char *)&qword_18067D3A1 + 3)
    || __PAIR16__(BYTE5(qword_18067D3A1), 0) != HIBYTE(qword_18067D3A1)
    || BYTE1(qword_18067D3A9)
    || byte_18067D3C1
    || BYTE3(qword_18067D3A9)
    || *(_WORD *)((char *)&qword_18067D3A9 + 5)
    || __PAIR16__(HIBYTE(qword_18067D3A9), 0) != BYTE5(qword_18067D3B1)
    || __PAIR16__(BYTE6(qword_18067D3B1), 0) != (unsigned __int8)qword_18067D3B1
    || __PAIR16__(BYTE1(qword_18067D3B1), 0) != BYTE2(qword_18067D3B1)
    || __PAIR16__(BYTE3(qword_18067D3B1), 0) != BYTE5(qword_18067D3B9)
    || BYTE4(qword_18067D3B9)
    || HIDWORD(qword_18067D440) )
  {
    *(__int64 *)((char *)&qword_18067D45D + 3) = v3;
    HIBYTE(qword_18067D465) = 1;
    if ( !byte_18067D46D )
    {
LABEL_33:
      v23 = v8;
      v22 = v14;
      SystemTimeAsFileTime = (_FILETIME)v6;
      hKey = (HKEY)v4;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v16,
        (__int64)&hKey,
        (__int64)&SystemTimeAsFileTime,
        (__int64)&v26,
        &v22,
        (LPCWSTR *)&v23);
      goto LABEL_34;
    }
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&SystemTimeAsFileTime,
      0LL);
    RedirectionKeyPath = GetRedirectionKeyPath(
                           L"OOBEHealth",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                           (unsigned __int16 **)&SystemTimeAsFileTime);
    if ( RedirectionKeyPath < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1071LL,
        (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)RedirectionKeyPath);
LABEL_31:
      v16 = (__int64)SystemTimeAsFileTime;
      HIBYTE(qword_18067D465) = 0;
      if ( SystemTimeAsFileTime )
        CoTaskMemFree(*(LPVOID *)&SystemTimeAsFileTime);
      goto LABEL_33;
    }
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v19 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, *(LPCWSTR *)&SystemTimeAsFileTime, 0, 0xF003Fu, &hKey);
    if ( v19 )
    {
      v20 = 1074LL;
    }
    else
    {
      v19 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, (const BYTE *)&dword_18067D459 + 3, 0xCu);
      if ( !v19 )
        goto LABEL_29;
      v20 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      v20,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v19);
LABEL_29:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_31;
  }
LABEL_34:
  v9 = 0;
LABEL_35:
  if ( v14 )
    CoTaskMemFree(v14);
LABEL_37:
  if ( v8 )
    CoTaskMemFree(v8);
  return v9;
}
