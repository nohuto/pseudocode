/*
 * XREFs of IsSHGetKnownFolderPathPresent @ 0x18000CA18
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z @ 0x1800BCC7C (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18000C650 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHGetKnownFolderPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802D444C == 1 )
    return 1;
  if ( dword_1802D444C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"LN", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1802D444C = 2 - (v1 != 0);
  return result;
}
