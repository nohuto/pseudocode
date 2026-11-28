/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x180090374
 * Callers:
 *     BaseCopyStream @ 0x180054738 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800C11D8 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800C2A98 (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BB18 == 1 )
    return 1;
  if ( dword_18028BB18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BB18 = 2 - (v1 != 0);
  return result;
}
