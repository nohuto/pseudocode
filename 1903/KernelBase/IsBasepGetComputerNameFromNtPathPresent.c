/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x18008A8E8
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x180049048 (BasepCopyEncryptionIfNeeded.c)
 *     BasepNotifyTrackingService @ 0x180053E70 (BasepNotifyTrackingService.c)
 *     ReplaceFileExInternal @ 0x180054190 (ReplaceFileExInternal.c)
 *     CopyNameGraftNow @ 0x1800BB2E4 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800BC970 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BA40 == 1 )
    return 1;
  if ( dword_18026BA40 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BA40 = 2 - (v1 != 0);
  return result;
}
