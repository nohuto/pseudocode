/*
 * XREFs of IsResourceManagerQueueIsResourceReferencePresent @ 0x18008F604
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180014FF0 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsResourceManagerQueueIsResourceReferencePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BAC0 == 1 )
    return 1;
  if ( dword_18028BAC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BAC0 = 2 - (v1 != 0);
  return result;
}
