/*
 * XREFs of IsAppxCreateSharedLocalFolderPresent @ 0x1800918B0
 * Callers:
 *     AppXPreCreationExtension @ 0x18005B0D0 (AppXPreCreationExtension.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsAppxCreateSharedLocalFolderPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BBF0 == 1 )
    return 1;
  if ( dword_18028BBF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"pr", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18028BBF0 = 2 - (v1 != 0);
  return result;
}
