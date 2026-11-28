/*
 * XREFs of ?WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z @ 0x18037E878
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x18037C704 (--1SettingsController@@MEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180161AB0 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSettingsSqm::WritePaneUsageSqmData(const wchar_t *pszPackageMoniker, const wchar_t *pszAppId)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  const wchar_t *v4; // r9
  const wchar_t *v5; // r10
  _SQM_STREAM_ENTRY_EX::<unnamed_type_val> v6; // r8
  _SQM_STREAM_ENTRY_EX streamPaneUsage[3]; // [rsp+30h] [rbp-48h] BYREF

  _m_prefetchw(&CSettingsSqm::_sPaneUsage);
  v2 = CSettingsSqm::_sPaneUsage;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0LL, v2);
  }
  while ( v3 != v2 );
  if ( !pszPackageMoniker )
    pszPackageMoniker = pszStatus;
  WinSqmCreateStringStreamEntryEx(streamPaneUsage, pszPackageMoniker);
  if ( !v4 )
    v4 = v5;
  WinSqmCreateStringStreamEntryEx(&streamPaneUsage[1], v4);
  streamPaneUsage[2].val = v6;
  streamPaneUsage[2].cbStruct = 16;
  streamPaneUsage[2].dwType = 3;
  WinSqmAddToStreamEx(0LL, 9252LL, 3LL, streamPaneUsage, 0);
}
