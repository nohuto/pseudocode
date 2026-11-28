/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x180090A5C
 * Callers:
 *     GetWindowsDirectoryW @ 0x1800062B0 (GetWindowsDirectoryW.c)
 *     LoadStringBaseExW @ 0x180014C70 (LoadStringBaseExW.c)
 *     BaseDllFormatMessage @ 0x1800264B4 (BaseDllFormatMessage.c)
 *     LocalBaseRegSetValue @ 0x18002B19C (LocalBaseRegSetValue.c)
 *     LocalBaseRegCreateKey @ 0x18002B69C (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x18002F370 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegDeleteValue @ 0x180034D88 (LocalBaseRegDeleteValue.c)
 *     LocalBaseRegSetKeySecurity @ 0x1800658F0 (LocalBaseRegSetKeySecurity.c)
 *     BaseRegCreateMultipartKey @ 0x180067178 (BaseRegCreateMultipartKey.c)
 *     OpenClassesRootInternal @ 0x1800698E0 (OpenClassesRootInternal.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18006C39C (LocalBaseRegDeleteKeyEx.c)
 *     GetWindowsDirectoryA @ 0x180087C10 (GetWindowsDirectoryA.c)
 *     LocalBaseRegRestoreKey @ 0x18010D64C (LocalBaseRegRestoreKey.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BB80 == 1 )
    return 1;
  if ( dword_18028BB80 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18028BB80 = 2 - (v1 != 0);
  return result;
}
