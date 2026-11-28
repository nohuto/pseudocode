/*
 * XREFs of ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180111F64
 * Callers:
 *     _lambda_1104694f8cea972e705ddd813fe9dc72_::operator() @ 0x180021968 (_lambda_1104694f8cea972e705ddd813fe9dc72_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18023CD04 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(__int64 a1, __int64 *a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  int IsSignatureValid; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  _BYTE v11[8]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v12; // [rsp+40h] [rbp-11h]
  __int128 v13; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v14[32]; // [rsp+58h] [rbp+7h] BYREF
  int *v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]
  __int64 v18; // [rsp+88h] [rbp+37h]
  int v19; // [rsp+90h] [rbp+3Fh] BYREF
  int v20; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v12 = -2LL;
  if ( *(_BYTE *)(a1 + 594) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v15 = &v19;
        v16 = 2;
        v17 = 0;
        v18 = *a2;
        v19 = 2 * *((_DWORD *)a2 + 2);
        v20 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0D63, v3, v4, 4u, (EVENT_DATA_DESCRIPTOR *)v14);
      }
    }
    return 1;
  }
  else
  {
    v13 = *(_OWORD *)a2;
    IsSignatureValid = Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(&v13, v11);
    if ( IsSignatureValid >= 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v15 = &v19;
        v16 = 2;
        v17 = 0;
        v18 = *a2;
        v19 = 2 * *((_DWORD *)a2 + 2);
        v20 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0D12, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)v14);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3624LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)IsSignatureValid);
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v15 = &v19;
        v16 = 2;
        v17 = 0;
        v18 = *a2;
        v19 = 2 * *((_DWORD *)a2 + 2);
        v20 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0DB2, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)v14);
      }
    }
    return v11[0];
  }
}
