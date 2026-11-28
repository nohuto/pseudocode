/*
 * XREFs of IsLoadAppExecutionAliasInfoExPresent @ 0x18008CAD8
 * Callers:
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsLoadAppExecutionAliasInfoExPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BBB0 == 1 )
    return 1;
  if ( dword_18026BBB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"XZ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18026BBB0 = 2 - (v1 != 0);
  return result;
}
