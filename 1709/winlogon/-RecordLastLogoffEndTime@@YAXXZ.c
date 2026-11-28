/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x14002A508
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_SD @ 0x14005BD14 (WPP_SF_SD.c)
 *     WPP_SF_SSD @ 0x140066CA4 (WPP_SF_SSD.c)
 */

void RecordLastLogoffEndTime(void)
{
  LSTATUS v0; // eax
  LSTATUS v1; // eax
  CSession *v2; // rcx
  int v3; // edx
  const WCHAR *v4; // r9
  DWORD cbData[2]; // [rsp+28h] [rbp-58h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-48h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-40h] BYREF
  PVOID v9; // [rsp+50h] [rbp-30h] BYREF
  int v10; // [rsp+58h] [rbp-28h]
  int v11; // [rsp+5Ch] [rbp-24h]
  void *v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+6Ch] [rbp-14h]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids);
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
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          cbData[0] = v1;
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            59,
            (unsigned int)&WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids,
            (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (__int64)L"LastLogOffEndTimePerfCounter",
            *(_QWORD *)cbData);
        }
      }
      else if ( hProvider > 5u
             && (qword_1400951D0 & 0x400000000000LL) != 0
             && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
      {
        *(_DWORD *)&EventDescriptor.Level = 5;
        v9 = EventInformation;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1400816C9 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0x400000000000LL;
        v10 = *(unsigned __int16 *)EventInformation;
        v12 = &unk_1400816D4;
        v11 = 2;
        v13 = 40;
        v14 = 1;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&v9);
      }
      goto LABEL_10;
    }
    LOBYTE(v0) = GetLastError();
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_10:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v3 = 58;
    v4 = L"LastLogOffEndTimePerfCounter";
LABEL_19:
    WPP_SF_SD(*((_QWORD *)v2 + 2), v3, (unsigned int)&WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids, (_DWORD)v4, v0);
    goto LABEL_10;
  }
  hKey = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v3 = 57;
    v4 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_19;
  }
}
