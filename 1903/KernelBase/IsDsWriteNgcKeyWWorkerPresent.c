/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x18008B390
 * Callers:
 *     DsFreeNgcKey @ 0x1800B82D0 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x1800B8420 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x1800B84E0 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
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
