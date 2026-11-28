/*
 * XREFs of ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x1801BA838
 * Callers:
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B9848 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_cbaf51ffa4085b2026e87a6b557aaa0a_::operator() @ 0x1801B9DD8 (_lambda_cbaf51ffa4085b2026e87a6b557aaa0a_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180092FEC (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 */

__int64 Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel()
{
  unsigned int v0; // ebx
  const GUID *v1; // r8
  const GUID *v2; // r9
  bool v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  bool *v6; // [rsp+58h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp-18h]

  v0 = 0;
  v4 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy",
              (const WCHAR *)L"TailoredExperiencesWithDiagnosticDataEnabled",
              &v4) < 0 )
    return 2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x20100) != 0 && (qword_1802D0108 & 0x20100) == qword_1802D0108 )
  {
    v7 = 1LL;
    v6 = &v4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239938, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  LOBYTE(v0) = v4;
  return v0;
}
