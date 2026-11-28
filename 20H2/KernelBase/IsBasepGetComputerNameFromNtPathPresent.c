/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x180096440
 * Callers:
 *     ReplaceFileExInternal @ 0x1800652B0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800666F0 (BasepNotifyTrackingService.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800796B4 (BasepCopyEncryptionIfNeeded.c)
 *     CopyNameGraftNow @ 0x1800E4944 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800E6290 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AC0 == 1 )
    return 1;
  if ( dword_1802B7AC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AC0 = 2 - (v1 != 0);
  return result;
}
