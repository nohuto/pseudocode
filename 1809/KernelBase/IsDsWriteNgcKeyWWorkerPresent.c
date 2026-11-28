/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x18008A5D0
 * Callers:
 *     DsFreeNgcKey @ 0x1800B9BD0 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x1800B9D20 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x1800B9DE0 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266D2C == 1 )
    return 1;
  if ( dword_180266D2C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266D2C = 2 - (v1 != 0);
  return result;
}
