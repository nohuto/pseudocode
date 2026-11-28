/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1803E387C
 * Callers:
 *     ??$HandleEvent@$0BA@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1803E2874 (--$HandleEvent@$0BA@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0N@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1803E2A40 (--$HandleEvent@$0N@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetEventValue@$0BB@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x1803E300C (--$SetEventValue@$0BB@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180065BF0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1803E2D4C (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1803E2E58 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x1803E42DC (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     OOBE::Health::details::GetRedirectionKeyPath @ 0x1803E468C (OOBE--Health--details--GetRedirectionKeyPath.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x1803E4E10 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x1803E4FC4 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x1803E5394 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz @ 0x1803E5F80 (McTemplateU0dxxxzz.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r12
  __int64 v4; // r15
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // r14d
  unsigned __int16 *v8; // rbx
  OOBE::Health::details::OOBEScenarioEvents *v9; // rcx
  int ImageIdentifier; // eax
  __int64 v11; // rcx
  WCHAR *v12; // rdi
  int v13; // edx
  LPCWSTR v14; // rcx
  int v15; // r8d
  int RedirectionKeyPath; // eax
  unsigned __int32 v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  ULONGLONG v21; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v23[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+48h] BYREF
  LPCWSTR lpSubKey; // [rsp+B8h] [rbp+50h] BYREF
  unsigned __int16 *v27; // [rsp+C0h] [rbp+58h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp+60h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  v23[1] = -2LL;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180555990,
    164,
    &dword_180555A58,
    &dword_180555A58 + 1,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180555A38,
    11,
    &dword_180555A58 + 2,
    &dword_180555A58 + 3,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180555A48,
    8,
    &word_180555A5C,
    &word_180555A5C + 1,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_180555991 + 3);
  v5 = BYTE3(qword_180555A39) != 0;
  if ( BYTE4(qword_180555A39) )
    v5 |= 4uLL;
  if ( BYTE5(qword_180555A39) )
    v5 |= 8uLL;
  if ( BYTE6(qword_180555A39) )
    v5 |= 0x10uLL;
  if ( HIBYTE(qword_180555A39) )
    v5 |= 0x20uLL;
  if ( (_BYTE)dword_180555A41 )
    v5 |= 0x40uLL;
  if ( BYTE1(dword_180555A41) )
    v5 |= 0x80uLL;
  if ( BYTE2(dword_180555A41) )
    v5 |= 0x100uLL;
  if ( HIBYTE(dword_180555A41) )
    v5 |= 0x200uLL;
  if ( (_BYTE)word_180555A45 )
    v5 |= 2uLL;
  if ( HIBYTE(word_180555A45) )
    v5 |= 0x400uLL;
  v27 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v27,
    0LL);
  v6 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_180555991 + 3),
         &v27);
  v7 = v6;
  v8 = v27;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1140LL,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v6);
    goto LABEL_57;
  }
  v21 = GetTickCount64() / 0x3E8;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v9, (unsigned __int16 **)&pv);
  v7 = ImageIdentifier;
  v12 = (WCHAR *)pv;
  if ( ImageIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1145LL,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)ImageIdentifier);
    goto LABEL_55;
  }
  SystemTimeAsFileTime = (_FILETIME)v8;
  lpSubKey = (LPCWSTR)pv;
  v22 = v5;
  v23[0] = v4;
  OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    v11,
    (__int64)v23,
    (__int64)&v22,
    (__int64)&v21,
    &lpSubKey,
    (LPCWSTR *)&SystemTimeAsFileTime);
  if ( (dword_18055B684 & 0x100) != 0 )
    McTemplateU0dxxxzz((_DWORD)v14, v13, v15, v4, v5, v21, (__int64)v12, (__int64)v8);
  if ( !qword_180555A50
    || (_BYTE)qword_1805559A9
    || *(_WORD *)((char *)&qword_180555991 + 3)
    || __PAIR16__(BYTE5(qword_180555991), 0) != HIBYTE(qword_180555991)
    || BYTE1(qword_180555999)
    || HIBYTE(qword_1805559A9)
    || BYTE3(qword_180555999)
    || *(_WORD *)((char *)&qword_180555999 + 5)
    || __PAIR16__(HIBYTE(qword_180555999), 0) != BYTE5(qword_1805559A1)
    || __PAIR16__(BYTE6(qword_1805559A1), 0) != (unsigned __int8)qword_1805559A1
    || __PAIR16__(BYTE1(qword_1805559A1), 0) != BYTE2(qword_1805559A1)
    || __PAIR16__(BYTE3(qword_1805559A1), 0) != BYTE4(qword_1805559A9)
    || BYTE3(qword_1805559A9)
    || (_DWORD)qword_180555A30 )
  {
    qword_180555A50 = v3;
    word_180555A5C = 1;
    if ( !*(&word_180555A5C + 1) )
    {
LABEL_53:
      SystemTimeAsFileTime = (_FILETIME)v8;
      lpSubKey = v12;
      v23[0] = v5;
      v22 = v4;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        (__int64)v14,
        (__int64)&v22,
        (__int64)v23,
        (__int64)&v21,
        &lpSubKey,
        (LPCWSTR *)&SystemTimeAsFileTime);
      goto LABEL_54;
    }
    lpSubKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpSubKey,
      0LL);
    RedirectionKeyPath = OOBE::Health::details::GetRedirectionKeyPath(
                           L"OOBEHealth",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                           &lpSubKey);
    if ( RedirectionKeyPath < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1072LL,
        (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)RedirectionKeyPath);
LABEL_51:
      word_180555A5C = 0;
      v14 = lpSubKey;
      if ( lpSubKey )
        CoTaskMemFree((LPVOID)lpSubKey);
      goto LABEL_53;
    }
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)&SystemTimeAsFileTime,
      0LL);
    v17 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, (PHKEY)&SystemTimeAsFileTime);
    v18 = retaddr;
    if ( v17 )
    {
      v19 = 1075LL;
    }
    else
    {
      v17 = RegSetValueExW(*(HKEY *)&SystemTimeAsFileTime, L"HealthEvaluation", 0, 3u, &byte_180555A48, 0xCu);
      v18 = retaddr;
      if ( !v17 )
        goto LABEL_49;
      v19 = 1078LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v18,
      v19,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v17);
LABEL_49:
    if ( SystemTimeAsFileTime )
      RegCloseKey(*(HKEY *)&SystemTimeAsFileTime);
    goto LABEL_51;
  }
LABEL_54:
  v7 = 0;
LABEL_55:
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_57:
  if ( v8 )
    CoTaskMemFree(v8);
  return v7;
}
