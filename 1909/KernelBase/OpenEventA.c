/*
 * XREFs of OpenEventA @ 0x180057180
 * Callers:
 *     OutputDebugStringA @ 0x180043BA0 (OutputDebugStringA.c)
 * Callees:
 *     OpenEventW @ 0x180035110 (OpenEventW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057E54 (Basep8BitStringToDynamicUnicodeString.c)
 */

HANDLE __stdcall OpenEventA(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
{
  LPCSTR v3; // rbx
  HANDLE v6; // rdi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v3 = lpName;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpName) )
      return 0LL;
    lpName = (LPCSTR)UnicodeString.Buffer;
  }
  else
  {
    UnicodeString.Buffer = 0LL;
  }
  v6 = OpenEventW(dwDesiredAccess, bInheritHandle, (LPCWSTR)lpName);
  if ( v3 )
    RtlFreeUnicodeString(&UnicodeString);
  return v6;
}
