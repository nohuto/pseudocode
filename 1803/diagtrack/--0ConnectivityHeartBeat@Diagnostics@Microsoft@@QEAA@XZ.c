/*
 * XREFs of ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B811C
 * Callers:
 *     ??$make_unique@VConnectivityHeartBeat@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800707C4 (--$make_unique@VConnectivityHeartBeat@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VCon.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18019A97C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x18019A9F0 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@Z @ 0x1801B832C (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_1801B832C.c)
 */

Microsoft::Diagnostics::ConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::ConnectivityHeartBeat(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this)
{
  int Key; // eax
  int v4; // [rsp+20h] [rbp-68h]
  HKEY hKey[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v6[16]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *(_QWORD *)this = 864000000000LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48), 258);
  hKey[0] = 0LL;
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%",
          hKey,
          0LL,
          v4,
          0);
  if ( Key < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      22LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
      (const char *)(unsigned int)Key);
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    hKey[0],
    (const WCHAR *)L"LastFreeNetworkLossTime",
    (unsigned __int64 *)this + 1);
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    hKey[0],
    (const WCHAR *)L"LastConnectivityHeartBeatTime",
    (unsigned __int64 *)this + 3);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    (const WCHAR *)L"LastConnectivityState",
    (unsigned int *)this + 8);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    (const WCHAR *)L"ConnectivityNoNetworkTime",
    (unsigned int *)this + 9);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    (const WCHAR *)L"ConnectivityRestrictedNetworkTime",
    (unsigned int *)this + 10);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::wstring((char *)v6, L"ConnectivityHeartBeatInterval");
  Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v6, (unsigned __int64 *)this);
  std::wstring::_Tidy_deallocate((__int64)v6);
  *((_QWORD *)this + 2) = GetTickCount64();
  return this;
}
