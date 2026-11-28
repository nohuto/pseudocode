/*
 * XREFs of ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x18022A9E0
 * Callers:
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x18022A0F0 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022A3BC (--1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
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
    v9[0] = *(_OWORD *)&off_18029F790;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *((_DWORD *)this + 16));
    v9[0] = *(_OWORD *)&off_18029F7E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *((_DWORD *)this + 17));
    v9[0] = *(_OWORD *)&off_18029F780;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *((_DWORD *)this + 18));
    v9[0] = *(_OWORD *)&off_18029F7C0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, **((_DWORD **)this + 5));
    v9[0] = *(_OWORD *)&off_18029F7D0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *(_DWORD *)(*((_QWORD *)this + 5) + 4LL));
    v9[0] = *(_OWORD *)&off_18029F7A0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *(_DWORD *)(*((_QWORD *)this + 5) + 8LL));
    v9[0] = *(_OWORD *)&off_18029F7B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v9, *(_DWORD *)(*((_QWORD *)this + 5) + 12LL));
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v3, &unk_1802E3EE6, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)v8);
}
