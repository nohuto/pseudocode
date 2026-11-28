/*
 * XREFs of ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180226234
 * Callers:
 *     ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180225AA0 (--1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180226020 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180038578 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800F6B54 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800F6B54.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801FCFD8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1801FCFD8.c)
 */

void __fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  UINT32 cData; // [rsp+20h] [rbp-50h]
  HKEY hKey[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 pData[2]; // [rsp+40h] [rbp-30h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  pData[0] = *(_OWORD *)&off_18029F640;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, pData, hKey, 0LL, cData, 0) >= 0 )
  {
    pData[0] = *(_OWORD *)&off_18029F630;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], pData, *((_QWORD *)this + 1));
    pData[0] = *(_OWORD *)&off_18029F620;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], pData, *((_QWORD *)this + 3));
    pData[0] = *(_OWORD *)&off_18029F600;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], pData, *((_DWORD *)this + 8));
    pData[0] = *(_OWORD *)&off_18029F610;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], pData, *((_DWORD *)this + 9));
    pData[0] = *(_OWORD *)&off_18029F5F0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], pData, *((_DWORD *)this + 10));
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v2, &unk_1802E396F, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
}
