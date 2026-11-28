/*
 * XREFs of ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18022ABD8
 * Callers:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180229E50 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSerialNumbers@EventMonitor@Diagnostics@Microsoft@@QEAAXAEAK0@Z @ 0x18022A4C0 (-GetSerialNumbers@EventMonitor@Diagnostics@Microsoft@@QEAAXAEAK0@Z.c)
 *     ?IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z @ 0x18022A4F8 (-IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180038578 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800F6B54 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800F6B54.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18022A3FC (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMonitor::SaveValue(__int64 a1, __int128 *a2, int a3)
{
  _QWORD *v5; // rax
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  UINT32 cData; // [rsp+20h] [rbp-29h]
  HKEY hKey[2]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-9h] BYREF
  __int128 pData[2]; // [rsp+60h] [rbp+17h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName(a1, (__int64)v12);
  hKey[0] = 0LL;
  v5 = v12;
  if ( v12[3] >= 8uLL )
    v5 = (_QWORD *)v12[0];
  *(_QWORD *)&pData[0] = v5;
  *((_QWORD *)&pData[0] + 1) = v12[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, pData, hKey, 0LL, cData, 0) >= 0 )
  {
    pData[0] = *a2;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], pData, a3);
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v6, &unk_1802E3EE6, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return std::wstring::_Tidy_deallocate((__int64)v12);
}
