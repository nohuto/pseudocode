/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x18008FD84
 * Callers:
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800C11B8 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800C2A78 (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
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
