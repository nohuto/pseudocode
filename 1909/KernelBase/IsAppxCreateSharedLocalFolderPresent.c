/*
 * XREFs of IsAppxCreateSharedLocalFolderPresent @ 0x18008D284
 * Callers:
 *     AppXPreCreationExtension @ 0x18005DD10 (AppXPreCreationExtension.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
 */

char IsAppxCreateSharedLocalFolderPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BB98 == 1 )
    return 1;
  if ( dword_18026BB98 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"pr", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18026BB98 = 2 - (v1 != 0);
  return result;
}
