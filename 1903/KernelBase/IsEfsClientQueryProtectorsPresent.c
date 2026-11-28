/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x18008B68C
 * Callers:
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800B95B0 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800BADFC (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BAD8 == 1 )
    return 1;
  if ( dword_18026BAD8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BAD8 = 2 - (v1 != 0);
  return result;
}
