/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x180089B28
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004DB70 (BasepCopyEncryptionIfNeeded.c)
 *     ReplaceFileExInternal @ 0x18005EE90 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800602D0 (BasepNotifyTrackingService.c)
 *     CopyNameGraftNow @ 0x1800BCD24 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800BDDB0 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266CC0 == 1 )
    return 1;
  if ( dword_180266CC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266CC0 = 2 - (v1 != 0);
  return result;
}
