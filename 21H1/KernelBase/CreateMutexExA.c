/*
 * XREFs of CreateMutexExA @ 0x180075C20
 * Callers:
 *     CreateMutexA @ 0x180075C00 (CreateMutexA.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180031888 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateMutexExW @ 0x180031EA0 (CreateMutexExW.c)
 */

HANDLE __stdcall CreateMutexExA(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  LPCSTR v6; // rbx
  HANDLE Mutex; // rdi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v6 = lpName;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpName) )
      return 0LL;
    lpName = (LPCSTR)UnicodeString.Buffer;
  }
  else
  {
    UnicodeString.Buffer = 0LL;
  }
  Mutex = CreateMutexExW(lpMutexAttributes, (LPCWSTR)lpName, dwFlags, dwDesiredAccess);
  if ( v6 )
    RtlFreeUnicodeString(&UnicodeString);
  return Mutex;
}
