/*
 * XREFs of IsLoadAppExecutionAliasInfoExPresent @ 0x18007D400
 * Callers:
 *     CreateProcessInternalW @ 0x18003A830 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsLoadAppExecutionAliasInfoExPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DDE8 == 1 )
    return 1;
  if ( dword_18023DDE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"XZ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18023DDE8 = 2 - (v1 != 0);
  return result;
}
