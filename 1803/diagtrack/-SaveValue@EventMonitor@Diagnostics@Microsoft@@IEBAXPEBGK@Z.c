/*
 * XREFs of ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x1801BD010
 * Callers:
 *     ?GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK1@Z @ 0x1801B6E3C (-GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BC370 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z @ 0x1801BCA58 (-IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800EC6D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801BC9B4 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitor::SaveValue(
        Microsoft::Diagnostics::EventMonitor *this,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v5; // rdx
  const GUID *v6; // r8
  const GUID *v7; // r9
  UINT32 cData; // [rsp+20h] [rbp-78h]
  HKEY hKey[2]; // [rsp+30h] [rbp-68h] BYREF
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-38h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName((__int64)this, (__int64)pwsz);
  hKey[0] = 0LL;
  v5 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v5 = pwsz[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v5, hKey, 0LL, cData, 0) >= 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], a2, a3);
  }
  else if ( (unsigned int)hProvider > 2
         && (qword_1802D0100 & 0x400) != 0
         && (qword_1802D0108 & 0x400) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239A6A, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
}
