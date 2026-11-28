/*
 * XREFs of IsWerReportCreatePresent @ 0x18000C738
 * Callers:
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800A342C (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N33AEAJ@Z @ 0x1800A3880 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@AEBV-$basic.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18000C650 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWerReportCreatePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802D441C == 1 )
    return 1;
  if ( dword_1802D441C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L">@", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1802D441C = 2 - (v1 != 0);
  return result;
}
