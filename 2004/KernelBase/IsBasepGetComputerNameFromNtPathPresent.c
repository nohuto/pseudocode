/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x18008F5D0
 * Callers:
 *     ReplaceFileExInternal @ 0x18004E8E0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x18004FD20 (BasepNotifyTrackingService.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180051B48 (BasepCopyEncryptionIfNeeded.c)
 *     CopyNameGraftNow @ 0x1800C2F74 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800C4030 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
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
