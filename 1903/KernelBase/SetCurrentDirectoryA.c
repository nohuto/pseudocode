/*
 * XREFs of SetCurrentDirectoryA @ 0x1800FF5A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057694 (Basep8BitStringToDynamicUnicodeString.c)
 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
{
  BOOL v1; // ebx
  int v4; // eax
  _UNICODE_STRING name; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !lpPathName )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&name, lpPathName) )
    return 0;
  v4 = RtlSetCurrentDirectory_U(&name);
  if ( v4 >= 0 )
    goto LABEL_11;
  if ( name.Length <= 2u || *name.Buffer != 34 )
    goto LABEL_10;
  RtlFreeUnicodeString(&name);
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&name, lpPathName + 1) )
    return 0;
  v4 = RtlSetCurrentDirectory_U(&name);
  if ( v4 >= 0 )
LABEL_11:
    v1 = 1;
  else
LABEL_10:
    BaseSetLastNTError(v4);
  RtlFreeUnicodeString(&name);
  return v1;
}
