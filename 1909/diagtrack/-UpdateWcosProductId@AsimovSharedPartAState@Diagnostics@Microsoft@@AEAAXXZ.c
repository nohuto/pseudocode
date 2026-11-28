/*
 * XREFs of ?UpdateWcosProductId@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005E060
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005911C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetWcosProductId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18005C304 (-GetWcosProductId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateWcosProductId(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  char *v1; // rbx
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v1 = (char *)this + 8;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetWcosProductId((unsigned int *)this + 2) < 0
    && hProvider > 2u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D92B3, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v9 = 0;
      v7 = v1;
      v8 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D92F5, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
