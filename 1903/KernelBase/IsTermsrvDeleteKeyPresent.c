/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x18008C2BC
 * Callers:
 *     LocalBaseRegDeleteValue @ 0x18000A628 (LocalBaseRegDeleteValue.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18000D59C (LocalBaseRegDeleteKeyEx.c)
 *     OpenClassesRootInternal @ 0x18000D700 (OpenClassesRootInternal.c)
 *     LocalBaseRegSetKeySecurity @ 0x18000DF7C (LocalBaseRegSetKeySecurity.c)
 *     LoadStringBaseExW @ 0x180019970 (LoadStringBaseExW.c)
 *     BaseRegCreateMultipartKey @ 0x18002CC18 (BaseRegCreateMultipartKey.c)
 *     LocalBaseRegCreateKey @ 0x18002EFE0 (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x180032CD0 (LocalBaseRegOpenKey.c)
 *     BaseDllFormatMessage @ 0x1800361C4 (BaseDllFormatMessage.c)
 *     LocalBaseRegSetValue @ 0x180036ACC (LocalBaseRegSetValue.c)
 *     GetWindowsDirectoryW @ 0x180066B60 (GetWindowsDirectoryW.c)
 *     GetWindowsDirectoryA @ 0x180084800 (GetWindowsDirectoryA.c)
 *     LocalBaseRegRestoreKey @ 0x180102D34 (LocalBaseRegRestoreKey.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BB40 == 1 )
    return 1;
  if ( dword_18026BB40 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18026BB40 = 2 - (v1 != 0);
  return result;
}
