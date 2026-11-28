/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x18009104C
 * Callers:
 *     GetWindowsDirectoryW @ 0x1800062B0 (GetWindowsDirectoryW.c)
 *     LoadStringBaseExW @ 0x180014D60 (LoadStringBaseExW.c)
 *     BaseDllFormatMessage @ 0x1800268C4 (BaseDllFormatMessage.c)
 *     LocalBaseRegSetValue @ 0x18002B5AC (LocalBaseRegSetValue.c)
 *     LocalBaseRegCreateKey @ 0x18002BAAC (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x18002F780 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegDeleteValue @ 0x180035198 (LocalBaseRegDeleteValue.c)
 *     LocalBaseRegSetKeySecurity @ 0x180065EB0 (LocalBaseRegSetKeySecurity.c)
 *     BaseRegCreateMultipartKey @ 0x180067738 (BaseRegCreateMultipartKey.c)
 *     OpenClassesRootInternal @ 0x180069EA0 (OpenClassesRootInternal.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18006C95C (LocalBaseRegDeleteKeyEx.c)
 *     GetWindowsDirectoryA @ 0x180088200 (GetWindowsDirectoryA.c)
 *     LocalBaseRegRestoreKey @ 0x18010D67C (LocalBaseRegRestoreKey.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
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
