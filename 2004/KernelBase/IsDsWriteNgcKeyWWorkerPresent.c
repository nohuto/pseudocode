/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x180090078
 * Callers:
 *     DsFreeNgcKey @ 0x1800BFEC0 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x1800C0010 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x1800C00D0 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BAEC == 1 )
    return 1;
  if ( dword_18028BAEC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BAEC = 2 - (v1 != 0);
  return result;
}
