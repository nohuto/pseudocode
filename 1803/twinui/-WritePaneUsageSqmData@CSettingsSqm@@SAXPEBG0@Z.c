/*
 * XREFs of ?WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z @ 0x1802FD078
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1802FB1C8 (--1SettingsController@@MEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1800EB154 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSettingsSqm::WritePaneUsageSqmData(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  const unsigned __int16 *v4; // r9
  const unsigned __int16 *v5; // r10
  __int64 v6; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+54h] [rbp-24h]
  __int64 v11; // [rsp+58h] [rbp-20h]

  _m_prefetchw(&CSettingsSqm::_sPaneUsage);
  v2 = CSettingsSqm::_sPaneUsage;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0LL, v2);
  }
  while ( v3 != v2 );
  if ( !a1 )
    a1 = (const unsigned __int16 *)&word_180453F83[1];
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v7, a1);
  if ( !v4 )
    v4 = v5;
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v8, v4);
  v11 = v6;
  v9 = 16;
  v10 = 3;
  WinSqmAddToStreamEx(0LL, 9252LL, 3LL, v7, 0);
}
