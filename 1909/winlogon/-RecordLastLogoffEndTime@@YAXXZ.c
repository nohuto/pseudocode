/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x14000DBB8
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_SD @ 0x1400668C8 (WPP_SF_SD.c)
 *     WPP_SF_SSD @ 0x1400820CC (WPP_SF_SSD.c)
 */

void RecordLastLogoffEndTime(void)
{
  LSTATUS v0; // eax
  LSTATUS v1; // eax
  CMachine *v2; // rcx
  int v3; // edx
  const WCHAR *v4; // r9
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v9; // [rsp+68h] [rbp-18h]
  int v10; // [rsp+70h] [rbp-10h]
  int v11; // [rsp+74h] [rbp-Ch]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
  }
  v0 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20006u,
         &hKey);
  if ( !v0 )
  {
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      v1 = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( v1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            61,
            (unsigned int)&WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
            (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (__int64)L"LastLogOffEndTimePerfCounter",
            v1);
        }
      }
      else if ( hProvider > 5u
             && (qword_1400BC710 & 0x400000000000LL) != 0
             && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
      {
        v11 = 0;
        v9 = &v7;
        v7 = 0x1000000LL;
        v10 = 8;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400A4E82, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v8);
      }
      goto LABEL_8;
    }
    LOBYTE(v0) = GetLastError();
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_8:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v3 = 60;
    v4 = L"LastLogOffEndTimePerfCounter";
LABEL_17:
    WPP_SF_SD(*((_QWORD *)v2 + 2), v3, (unsigned int)&WPP_24b52a13621b3fc32644d12973ce1956_Traceguids, (_DWORD)v4, v0);
    goto LABEL_8;
  }
  hKey = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v3 = 59;
    v4 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_17;
  }
}
