/*
 * XREFs of IsSHGetKnownFolderPathPresent @ 0x180160DC4
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1801C9820 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180160660 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHGetKnownFolderPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803814C0 == 1 )
    return 1;
  if ( dword_1803814C0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"LN", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803814C0 = 2 - (v1 != 0);
  return result;
}
