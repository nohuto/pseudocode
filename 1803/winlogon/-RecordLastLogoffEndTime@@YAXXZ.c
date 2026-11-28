/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x14004C020
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     WPP_SF_SSD @ 0x14004C9D4 (WPP_SF_SSD.c)
 */

void RecordLastLogoffEndTime(void)
{
  CMachine *v0; // rcx
  unsigned __int16 v1; // dx
  const WCHAR *v2; // r9
  LSTATUS v3; // eax
  const struct _TlgProvider_t *v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids);
  }
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20006u,
          &hKey) )
  {
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      v3 = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( v3 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            59,
            (unsigned int)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids,
            (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (__int64)L"LastLogOffEndTimePerfCounter",
            v3);
        }
      }
      else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        TlgWrite(v4, &unk_1400769B4, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v7);
      }
      goto LABEL_24;
    }
    GetLastError();
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_24:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v1 = 58;
    v2 = L"LastLogOffEndTimePerfCounter";
LABEL_10:
    WPP_SF_SD(*((_QWORD *)v0 + 2), v1, (__int64)&WPP_9bd27bee419c35f67410f3fcdb591e8b_Traceguids, (const wchar_t *)v2);
    goto LABEL_24;
  }
  hKey = 0LL;
  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v1 = 57;
    v2 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_10;
  }
}
