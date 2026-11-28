/*
 * XREFs of ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180218AC0
 * Callers:
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180218230 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180218464 (--1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180118010 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180118010.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802184A4 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitor::Save(Microsoft::Diagnostics::EventMonitor *this)
{
  _QWORD *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  int cData; // [rsp+28h] [rbp-19h]
  HKEY hKey[2]; // [rsp+38h] [rbp-9h] BYREF
  _QWORD v8[4]; // [rsp+48h] [rbp+7h] BYREF
  __int128 v9[2]; // [rsp+68h] [rbp+27h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName((__int64)this, (__int64)v8);
  hKey[0] = 0LL;
  v2 = v8;
  if ( v8[3] >= 8uLL )
    v2 = (_QWORD *)v8[0];
  *(_QWORD *)&v9[0] = v2;
  *((_QWORD *)&v9[0] + 1) = v8[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v9, hKey, 0LL, cData, 0) >= 0 )
  {
    v9[0] = *(_OWORD *)&off_180271C20;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *((_DWORD *)this + 16));
    v9[0] = *(_OWORD *)&off_180271C80;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *((_DWORD *)this + 17));
    v9[0] = *(_OWORD *)&off_180271C30;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *((_DWORD *)this + 18));
    v9[0] = *(_OWORD *)&off_180271C60;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, **((_DWORD **)this + 5));
    v9[0] = *(_OWORD *)&off_180271C70;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *(_DWORD *)(*((_QWORD *)this + 5) + 4LL));
    v9[0] = *(_OWORD *)&off_180271C40;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *(_DWORD *)(*((_QWORD *)this + 5) + 8LL));
    v9[0] = *(_OWORD *)&off_180271C50;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *(_DWORD *)(*((_QWORD *)this + 5) + 12LL));
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v3, &unk_1802BBCCA, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)v8);
}
