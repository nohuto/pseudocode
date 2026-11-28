/*
 * XREFs of IsOpenEventLogWPresent @ 0x140036F6C
 * Callers:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140009BEC (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140038690 (ApiSetQueryApiSetPresence_0.c)
 */

char IsOpenEventLogWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400B7098 == 1 )
    return 1;
  if ( dword_1400B7098 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400B7098 = 2 - (v1 != 0);
  return result;
}
