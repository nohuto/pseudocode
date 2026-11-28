/*
 * XREFs of IsResourceManagerQueueIsResourceReferencePresent @ 0x18008A14C
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x1800134D0 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsResourceManagerQueueIsResourceReferencePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266D00 == 1 )
    return 1;
  if ( dword_180266D00 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266D00 = 2 - (v1 != 0);
  return result;
}
