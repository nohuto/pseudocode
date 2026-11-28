/*
 * XREFs of IsCheckAppXPackageBreakawayPresent @ 0x18008C9C8
 * Callers:
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCheckAppXPackageBreakawayPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BB18 == 1 )
    return 1;
  if ( dword_18026BB18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18026BB18 = 2 - (v1 != 0);
  return result;
}
