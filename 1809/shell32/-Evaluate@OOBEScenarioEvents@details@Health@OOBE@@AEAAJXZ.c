/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1804BD1A0
 * Callers:
 *     ??$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1804BC664 (--$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180373C4C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1804BC774 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1804BC880 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x1804BD934 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x1804BDA28 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x1804BDBAC (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x1804BDD30 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x1804BE37C (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz @ 0x1804BE8C8 (McTemplateU0dxxxzz.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r12
  WCHAR *v4; // r15
  _FILETIME v5; // rsi
  int v6; // eax
  WCHAR *v7; // rbx
  unsigned int v8; // r14d
  ULONGLONG TickCount64; // rax
  OOBE::Health::details::OOBEScenarioEvents *v10; // rcx
  int ImageIdentifier; // eax
  __int64 v12; // rcx
  WCHAR *v13; // rdi
  int v14; // edx
  __int64 v15; // rcx
  int v16; // r8d
  int RedirectionKeyPath; // eax
  unsigned int v18; // eax
  __int64 v19; // rdx
  WCHAR *v21; // [rsp+40h] [rbp-30h] BYREF
  WCHAR *v22; // [rsp+48h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180679FC0,
    164,
    &dword_18067A088,
    &dword_18067A088 + 1,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_18067A068,
    11,
    &dword_18067A088 + 2,
    &dword_18067A088 + 3,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_18067A078,
    8,
    &word_18067A08C,
    &word_18067A08C + 1,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = (WCHAR *)OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_180679FC1 + 3);
  v5 = (_FILETIME)(BYTE3(qword_18067A069) != 0);
  if ( BYTE4(qword_18067A069) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 4);
  if ( BYTE5(qword_18067A069) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 8);
  if ( BYTE6(qword_18067A069) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x10);
  if ( HIBYTE(qword_18067A069) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x20);
  if ( (_BYTE)dword_18067A071 )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x40);
  if ( BYTE1(dword_18067A071) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x80);
  if ( BYTE2(dword_18067A071) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x100);
  if ( HIBYTE(dword_18067A071) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x200);
  if ( (_BYTE)word_18067A075 )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 2);
  if ( HIBYTE(word_18067A075) )
    v5 = (_FILETIME)(*(unsigned __int64 *)&v5 | 0x400);
  SystemTimeAsFileTime = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&SystemTimeAsFileTime,
    0LL);
  v6 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_180679FC1 + 3),
         (unsigned __int16 **)&SystemTimeAsFileTime);
  v7 = (WCHAR *)SystemTimeAsFileTime;
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1099LL,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v6);
    goto LABEL_57;
  }
  TickCount64 = GetTickCount64();
  SystemTimeAsFileTime = 0LL;
  v25 = TickCount64 / 0x3E8;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&SystemTimeAsFileTime,
    0LL);
  ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
                      v10,
                      (unsigned __int16 **)&SystemTimeAsFileTime);
  v13 = (WCHAR *)SystemTimeAsFileTime;
  v8 = ImageIdentifier;
  if ( ImageIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1104LL,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)ImageIdentifier);
    goto LABEL_55;
  }
  SystemTimeAsFileTime = (_FILETIME)v7;
  hKey = (HKEY)v13;
  v21 = (WCHAR *)v5;
  v22 = v4;
  OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    v12,
    (__int64)&v22,
    (__int64)&v21,
    (__int64)&v25,
    (const WCHAR **)&hKey,
    (LPCWSTR *)&SystemTimeAsFileTime);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000000LL) != 0 )
    McTemplateU0dxxxzz(v15, v14, v16, (_DWORD)v4, v5.dwLowDateTime, v25, (__int64)v13, (__int64)v7);
  if ( !qword_18067A080
    || (_BYTE)qword_180679FD9
    || *(_WORD *)((char *)&qword_180679FC1 + 3)
    || __PAIR16__(BYTE5(qword_180679FC1), 0) != HIBYTE(qword_180679FC1)
    || BYTE1(qword_180679FC9)
    || HIBYTE(qword_180679FD9)
    || BYTE3(qword_180679FC9)
    || *(_WORD *)((char *)&qword_180679FC9 + 5)
    || __PAIR16__(HIBYTE(qword_180679FC9), 0) != BYTE5(qword_180679FD1)
    || __PAIR16__(BYTE6(qword_180679FD1), 0) != (unsigned __int8)qword_180679FD1
    || __PAIR16__(BYTE1(qword_180679FD1), 0) != BYTE2(qword_180679FD1)
    || __PAIR16__(BYTE3(qword_180679FD1), 0) != BYTE4(qword_180679FD9)
    || BYTE3(qword_180679FD9)
    || (_DWORD)qword_18067A060 )
  {
    qword_18067A080 = v3;
    word_18067A08C = 1;
    if ( !*(&word_18067A08C + 1) )
    {
LABEL_53:
      v22 = v7;
      v21 = v13;
      SystemTimeAsFileTime = v5;
      hKey = (HKEY)v4;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v15,
        (__int64)&hKey,
        (__int64)&SystemTimeAsFileTime,
        (__int64)&v25,
        (const WCHAR **)&v21,
        (LPCWSTR *)&v22);
      goto LABEL_54;
    }
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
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
        (void *)0x407,
        (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)RedirectionKeyPath);
LABEL_51:
      v15 = (__int64)SystemTimeAsFileTime;
      word_18067A08C = 0;
      if ( SystemTimeAsFileTime )
        CoTaskMemFree(*(LPVOID *)&SystemTimeAsFileTime);
      goto LABEL_53;
    }
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, *(LPCWSTR *)&SystemTimeAsFileTime, 0, 0xF003Fu, &hKey);
    if ( v18 )
    {
      v19 = 1034LL;
    }
    else
    {
      v18 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, &byte_18067A078, 0xCu);
      if ( !v18 )
        goto LABEL_49;
      v19 = 1037LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      v19,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v18);
LABEL_49:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_51;
  }
LABEL_54:
  v8 = 0;
LABEL_55:
  if ( v13 )
    CoTaskMemFree(v13);
LABEL_57:
  if ( v7 )
    CoTaskMemFree(v7);
  return v8;
}
