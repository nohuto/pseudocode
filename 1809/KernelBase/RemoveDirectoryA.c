/*
 * XREFs of RemoveDirectoryA @ 0x1800FEB80
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800480DC (Basep8BitStringToDynamicUnicodeString.c)
 *     RemoveDirectoryW @ 0x18007B510 (RemoveDirectoryW.c)
 */

BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
{
  BOOL result; // eax
  BOOL v2; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpPathName);
  if ( result )
  {
    v2 = RemoveDirectoryW(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return v2;
  }
  return result;
}
