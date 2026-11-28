/*
 * XREFs of ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B8940
 * Callers:
 *     ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B82B0 (--1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1801B873C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800EC6D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x18019C9F4 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  UINT32 cData; // [rsp+20h] [rbp-58h]
  HKEY hKey[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              hKey,
              0LL,
              cData,
              0) >= 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::SetQword(
      hKey[0],
      (const WCHAR *)L"LastFreeNetworkLossTime",
      *((_QWORD *)this + 1));
    Microsoft::Diagnostics::Utils::Registry::SetQword(
      hKey[0],
      (const WCHAR *)L"LastConnectivityHeartBeatTime",
      *((_QWORD *)this + 3));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      (const WCHAR *)L"LastConnectivityState",
      *((_DWORD *)this + 8));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      (const WCHAR *)L"ConnectivityNoNetworkTime",
      *((_DWORD *)this + 9));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      (const WCHAR *)L"ConnectivityRestrictedNetworkTime",
      *((_DWORD *)this + 10));
  }
  else if ( (unsigned int)hProvider > 2
         && (qword_1802D0100 & 0x400) != 0
         && (qword_1802D0108 & 0x400) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802394F3, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
}
