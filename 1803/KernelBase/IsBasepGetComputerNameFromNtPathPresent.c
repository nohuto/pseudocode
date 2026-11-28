/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x18007B730
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004B094 (BasepCopyEncryptionIfNeeded.c)
 *     ReplaceFileExInternal @ 0x18006BFF0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x18006D2F0 (BasepNotifyTrackingService.c)
 *     CopyNameGraftNow @ 0x1800A5B2C (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800A6DC0 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DCA0 == 1 )
    return 1;
  if ( dword_18023DCA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DCA0 = 2 - (v1 != 0);
  return result;
}
