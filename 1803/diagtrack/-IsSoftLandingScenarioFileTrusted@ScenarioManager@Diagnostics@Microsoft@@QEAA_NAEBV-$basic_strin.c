/*
 * XREFs of ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E83E8
 * Callers:
 *     _lambda_e3673ecfd928200921775efc6441b7cf_::operator() @ 0x1800E41A4 (_lambda_e3673ecfd928200921775efc6441b7cf_--operator().c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x1801C1428 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
        __int64 a1,
        unsigned __int16 *a2,
        const GUID *a3,
        const GUID *a4)
{
  const unsigned __int16 *v6; // rcx
  int IsSignatureValid; // eax
  const WCHAR *v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  bool v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15 = -2LL;
  if ( *(_BYTE *)(a1 + 650) )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230ECF, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 1;
  }
  else
  {
    v6 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v6 = *(const unsigned __int16 **)a2;
    IsSignatureValid = Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(v6, &v14);
    if ( IsSignatureValid >= 0 )
    {
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
      {
        v11 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v11);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230E7E, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3498LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)IsSignatureValid);
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 8) != 0 && (qword_1802D0108 & 8) == qword_1802D0108 )
      {
        v8 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230E30, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    return v14;
  }
}
