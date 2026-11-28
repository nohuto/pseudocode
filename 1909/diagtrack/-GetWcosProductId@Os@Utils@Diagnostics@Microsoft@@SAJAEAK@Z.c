/*
 * XREFs of ?GetWcosProductId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18005C304
 * Callers:
 *     ?UpdateWcosProductId@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005E060 (-UpdateWcosProductId@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetWcosProductId(unsigned int *a1)
{
  int Dword; // eax
  unsigned int v3; // ebx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int128 v8; // [rsp+30h] [rbp-68h] BYREF
  __int128 v9; // [rsp+40h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v8 = *(_OWORD *)&off_18029EBA0;
  v9 = *(_OWORD *)&off_18029EB90;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v9, (const void **)&v8, a1);
  v3 = Dword;
  if ( Dword >= 0 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v13 = 0;
      v11 = a1;
      v12 = 4;
      TlgWrite(v4, &unk_1802D933E, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    *a1 = 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x379,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)Dword);
  }
  return v3;
}
