/*
 * XREFs of ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801BC000
 * Callers:
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x1801BBD4C (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18019A97C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801BC9B4 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1801BCAB0 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SentinelMonitor::Load(Microsoft::Diagnostics::SentinelMonitor *this)
{
  const WCHAR *v2; // rdx
  int Key; // eax
  int v4; // [rsp+20h] [rbp-58h]
  HKEY hKey[2]; // [rsp+30h] [rbp-48h] BYREF
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::EventMonitor::Load(this);
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName(this, pwsz);
  hKey[0] = 0LL;
  v2 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v2 = pwsz[0];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v2, hKey, 0LL, v4, 0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      180LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sentinelmonitor.cpp",
      (const char *)(unsigned int)Key);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], (const WCHAR *)L"SentinelSn", (unsigned int *)this + 21);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    (const WCHAR *)L"FirstSentinelSn",
    (unsigned int *)this + 22);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], (const WCHAR *)L"FireCount", (unsigned int *)this + 24);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
}
