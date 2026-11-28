/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x18007C2F8
 * Callers:
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800A3E0C (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800A56A4 (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DD38 == 1 )
    return 1;
  if ( dword_18023DD38 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DD38 = 2 - (v1 != 0);
  return result;
}
