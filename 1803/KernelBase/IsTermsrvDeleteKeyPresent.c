/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x18007CCF8
 * Callers:
 *     LoadStringBaseExW @ 0x18001BDE0 (LoadStringBaseExW.c)
 *     BaseRegCreateMultipartKey @ 0x18002A988 (BaseRegCreateMultipartKey.c)
 *     LocalBaseRegCreateKey @ 0x18002DA00 (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x1800313F0 (LocalBaseRegOpenKey.c)
 *     BaseDllFormatMessage @ 0x180037C80 (BaseDllFormatMessage.c)
 *     LocalBaseRegSetValue @ 0x18005788C (LocalBaseRegSetValue.c)
 *     LocalBaseRegDeleteValue @ 0x180057B84 (LocalBaseRegDeleteValue.c)
 *     LocalBaseRegDeleteKeyEx @ 0x180057D68 (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegSetKeySecurity @ 0x180057E98 (LocalBaseRegSetKeySecurity.c)
 *     GetWindowsDirectoryW @ 0x180058F90 (GetWindowsDirectoryW.c)
 *     OpenClassesRootInternal @ 0x18005CD88 (OpenClassesRootInternal.c)
 *     GetWindowsDirectoryA @ 0x180075A80 (GetWindowsDirectoryA.c)
 *     LocalBaseRegRestoreKey @ 0x1800ED3F0 (LocalBaseRegRestoreKey.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char __fastcall IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DD88 == 1 )
    return 1;
  if ( dword_18023DD88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18023DD88 = 2 - (v1 != 0);
  return result;
}
