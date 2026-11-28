/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x18008BC70
 * Callers:
 *     DsFreeNgcKey @ 0x1800B7DB0 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x1800B7F00 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x1800B7FC0 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BAAC == 1 )
    return 1;
  if ( dword_18026BAAC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BAAC = 2 - (v1 != 0);
  return result;
}
