/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x180097FBC
 * Callers:
 *     BaseRegCreateMultipartKey @ 0x18002EAA4 (BaseRegCreateMultipartKey.c)
 *     BaseDllFormatMessage @ 0x180038D94 (BaseDllFormatMessage.c)
 *     GetWindowsDirectoryW @ 0x180058850 (GetWindowsDirectoryW.c)
 *     LoadStringBaseExW @ 0x18005F1C0 (LoadStringBaseExW.c)
 *     OpenClassesRootInternal @ 0x18006FDD0 (OpenClassesRootInternal.c)
 *     GetWindowsDirectoryA @ 0x18008F1D0 (GetWindowsDirectoryA.c)
 *     BaseRegCreateKeyInternal @ 0x1800B40A8 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x1800B4614 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800B4890 (BaseRegDeleteValueInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800B4D68 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegSetKeySecurityInternal @ 0x1800B5478 (BaseRegSetKeySecurityInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800B5550 (BaseRegRestoreKeyInternal.c)
 *     BaseRegSetValueInternal @ 0x1800B5950 (BaseRegSetValueInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7BD8 == 1 )
    return 1;
  if ( dword_1802B7BD8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7BD8 = 2 - (v1 != 0);
  return result;
}
