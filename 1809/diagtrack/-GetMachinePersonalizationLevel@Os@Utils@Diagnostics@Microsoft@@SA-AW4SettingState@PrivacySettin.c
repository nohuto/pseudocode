/*
 * XREFs of ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x180215560
 * Callers:
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180214540 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_69247f5294c826b456af31945fbf5f85_::operator() @ 0x180214A04 (_lambda_69247f5294c826b456af31945fbf5f85_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18008D244 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 */

__int64 Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel()
{
  __int128 v0; // xmm0
  unsigned int v1; // ebx
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  bool v6[16]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v7; // [rsp+40h] [rbp-9h] BYREF
  __int128 v8; // [rsp+50h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp+17h] BYREF
  bool *v10; // [rsp+80h] [rbp+37h]
  __int64 v11; // [rsp+88h] [rbp+3Fh]

  *((_QWORD *)&v7 + 1) = 44LL;
  *(_QWORD *)&v7 = L"TailoredExperiencesWithDiagnosticDataEnabled";
  v0 = v7;
  *(_QWORD *)&v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy";
  *((_QWORD *)&v7 + 1) = 49LL;
  v8 = v0;
  v1 = 0;
  v6[0] = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v7, (__m128i *)&v8, v6) < 0 )
    return 2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20100uLL) )
    {
      v11 = 1LL;
      v10 = v6;
      TlgWrite(v2, &unk_1802BBB98, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  LOBYTE(v1) = v6[0];
  return v1;
}
