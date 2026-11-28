/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x140057B38
 * Callers:
 *     ??$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x140056C38 (--$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x140066FE8 (--$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1400494A0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14004C31C (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x140056CF8 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x140056DFC (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x140058010 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x1400586D0 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x140058D90 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x140059558 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005BA40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14005BA7C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     McTemplateU0dxxxzz @ 0x14005BBC8 (McTemplateU0dxxxzz.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  _BYTE *v2; // r13
  OOBE::Health::details::HealthTrackingInfo *v3; // rcx
  unsigned __int64 v4; // r14
  int v5; // eax
  void *v6; // rbx
  unsigned int v7; // r15d
  ULONGLONG TickCount64; // rax
  int ImageIdentifier; // eax
  __int64 v10; // rcx
  WCHAR *v11; // rdi
  BYTE *v12; // r15
  int v13; // edx
  HKEY v14; // rcx
  int v15; // r8d
  LSTATUS v16; // eax
  bool v17; // sf
  int LastError; // eax
  void *v19; // rdx
  unsigned int v20; // r8d
  signed int v21; // esi
  unsigned __int32 v22; // eax
  unsigned int v23; // r8d
  int phkResult; // [rsp+20h] [rbp-49h]
  unsigned int phkResulta; // [rsp+20h] [rbp-49h]
  unsigned __int64 v27; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-11h]
  BYTE *lpData; // [rsp+60h] [rbp-9h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  _FILETIME SystemTimeAsFileTime; // [rsp+D0h] [rbp+67h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int64 v34; // [rsp+E0h] [rbp+77h] BYREF
  WCHAR *v35; // [rsp+E8h] [rbp+7Fh] BYREF

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Health",
    this,
    156,
    (bool *)this + 192,
    (bool *)this + 193,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Census",
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 160),
    11,
    (bool *)this + 194,
    (bool *)this + 195,
    L"Census");
  lpData = (BYTE *)this + 176;
  v2 = (char *)this + 196;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 176),
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 176),
    8,
    (bool *)this + 196,
    (bool *)this + 197,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v28 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)this + 4);
  v4 = *((_BYTE *)this + 164) != 0;
  if ( *((_BYTE *)this + 165) )
    v4 |= 2uLL;
  if ( *((_BYTE *)this + 166) )
    v4 |= 4uLL;
  if ( *((_BYTE *)this + 167) )
    v4 |= 8uLL;
  if ( *((_BYTE *)this + 168) )
    v4 |= 0x10uLL;
  if ( *((_BYTE *)this + 169) )
    v4 |= 0x20uLL;
  if ( *((_BYTE *)this + 170) )
    v4 |= 0x40uLL;
  if ( *((_BYTE *)this + 171) )
    v4 |= 0x80uLL;
  if ( *((_BYTE *)this + 172) )
    v4 |= 0x100uLL;
  if ( *((_BYTE *)this + 173) )
    v4 |= 0x200uLL;
  if ( *((_BYTE *)this + 174) )
    v4 |= 0x400uLL;
  SystemTimeAsFileTime = 0LL;
  v5 = OOBE::Health::details::HealthTrackingInfo::ToString(v3, (unsigned __int16 **)&SystemTimeAsFileTime);
  v6 = (void *)SystemTimeAsFileTime;
  v7 = v5;
  if ( v5 >= 0 )
  {
    TickCount64 = GetTickCount64();
    SystemTimeAsFileTime = 0LL;
    v34 = TickCount64 / 0x3E8;
    ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
                        (OOBE::Health::details::OOBEScenarioEvents *)(TickCount64 / 0x3E8),
                        (unsigned __int16 **)&SystemTimeAsFileTime);
    v11 = (WCHAR *)SystemTimeAsFileTime;
    v7 = ImageIdentifier;
    if ( ImageIdentifier >= 0 )
    {
      v12 = (BYTE *)SecurityDescriptor;
      SystemTimeAsFileTime = (_FILETIME)v6;
      v35 = v11;
      v27 = v4;
      OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v10,
        (__int64)&SecurityDescriptor,
        (__int64)&v27,
        (__int64)&v34,
        (const WCHAR **)&v35,
        (LPCWSTR *)&SystemTimeAsFileTime);
      if ( (dword_14009A584 & 0x100) != 0 )
        McTemplateU0dxxxzz((_DWORD)v14, v13, v15, (_DWORD)v12, v4, v34, (__int64)v11, (__int64)v6);
      if ( !*((_QWORD *)this + 23)
        || *((_BYTE *)this + 25)
        || *((_BYTE *)this + 4)
        || *((_BYTE *)this + 5)
        || *((_BYTE *)this + 6)
        || *((_BYTE *)this + 8)
        || *((_BYTE *)this + 10)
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
        || *((_BYTE *)this + 21)
        || *((_BYTE *)this + 29)
        || *((_BYTE *)this + 28) )
      {
        *((_QWORD *)this + 23) = v28;
        *v2 = 1;
        if ( *((_BYTE *)this + 197) && *v2 )
        {
          SystemTimeAsFileTime = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            (HKEY *)&SystemTimeAsFileTime,
            0LL);
          v16 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                  0,
                  0xF003Fu,
                  (PHKEY)&SystemTimeAsFileTime);
          v17 = v16 < 0;
          if ( v16 > 0 )
            v17 = 1;
          if ( !v17 )
            goto LABEL_61;
          SecurityDescriptor = 0LL;
          if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
          {
            SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
            SecurityAttributes.nLength = 24;
            SecurityAttributes.bInheritHandle = 0;
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
              (HKEY *)&SystemTimeAsFileTime,
              0LL);
            LastError = RegCreateKeyExW(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                          0,
                          0LL,
                          0,
                          0xF003Fu,
                          &SecurityAttributes,
                          (PHKEY)&SystemTimeAsFileTime,
                          0LL);
          }
          else
          {
            LastError = GetLastError();
          }
          v21 = LastError;
          if ( LastError > 0 )
            v21 = (unsigned __int16)LastError | 0x80070000;
          if ( SecurityDescriptor )
            LocalFree(SecurityDescriptor);
          if ( v21 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(retaddr, v19, v20, (const char *)(unsigned int)v21, phkResult);
          }
          else
          {
LABEL_61:
            v22 = RegSetValueExW(*(HKEY *)&SystemTimeAsFileTime, L"HealthEvaluation", 0, 3u, lpData, 0xCu);
            if ( v22 )
              wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x3E1, v23, (const char *)v22, phkResulta);
          }
          v14 = (HKEY)SystemTimeAsFileTime;
          *v2 = 0;
          if ( v14 )
            RegCloseKey(v14);
        }
        SystemTimeAsFileTime = (_FILETIME)v6;
        SecurityDescriptor = v11;
        v35 = (WCHAR *)v4;
        lpData = v12;
        OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
          (__int64)v14,
          (__int64)&lpData,
          (__int64)&v35,
          (__int64)&v34,
          (const WCHAR **)&SecurityDescriptor,
          (LPCWSTR *)&SystemTimeAsFileTime);
      }
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x423,
        (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)ImageIdentifier);
    }
    if ( v11 )
      CoTaskMemFree(v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x41E,
      (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)(unsigned int)v5);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v7;
}
