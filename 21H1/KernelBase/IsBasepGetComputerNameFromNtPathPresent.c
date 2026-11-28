/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x18008EFE0
 * Callers:
 *     ReplaceFileExInternal @ 0x18004E320 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x18004F760 (BasepNotifyTrackingService.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180051588 (BasepCopyEncryptionIfNeeded.c)
 *     CopyNameGraftNow @ 0x1800C2F54 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800C4010 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BA80 == 1 )
    return 1;
  if ( dword_18028BA80 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BA80 = 2 - (v1 != 0);
  return result;
}
