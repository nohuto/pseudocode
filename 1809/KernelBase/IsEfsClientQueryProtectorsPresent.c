/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x18008A8CC
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800BAE00 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800BC83C (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266D58 == 1 )
    return 1;
  if ( dword_180266D58 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266D58 = 2 - (v1 != 0);
  return result;
}
