/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x18008B3FC
 * Callers:
 *     LoadStringBaseExW @ 0x180015620 (LoadStringBaseExW.c)
 *     BaseDllFormatMessage @ 0x1800232C0 (BaseDllFormatMessage.c)
 *     GetWindowsDirectoryW @ 0x18005D930 (GetWindowsDirectoryW.c)
 *     OpenClassesRootInternal @ 0x180066980 (OpenClassesRootInternal.c)
 *     BaseRegCreateMultipartKey @ 0x180066F44 (BaseRegCreateMultipartKey.c)
 *     GetWindowsDirectoryA @ 0x180084A80 (GetWindowsDirectoryA.c)
 *     BaseRegCreateKeyInternal @ 0x180092EFC (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x180093474 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800936F0 (BaseRegDeleteValueInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x180093BC0 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegSetKeySecurityInternal @ 0x1800942DC (BaseRegSetKeySecurityInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800943B4 (BaseRegRestoreKeyInternal.c)
 *     BaseRegSetValueInternal @ 0x1800947AC (BaseRegSetValueInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266DB8 == 1 )
    return 1;
  if ( dword_180266DB8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180266DB8 = 2 - (v1 != 0);
  return result;
}
