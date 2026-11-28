/*
 * XREFs of RegDeleteTreeA @ 0x1800D7160
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteTreeW @ 0x18000D7F0 (RegDeleteTreeW.c)
 */

LSTATUS __stdcall RegDeleteTreeA(HKEY hKey, LPCSTR lpSubKey)
{
  const WCHAR *Buffer; // rdx
  LSTATUS v6; // ebx
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  Buffer = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  if ( lpSubKey && *lpSubKey )
  {
    if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, lpSubKey) )
      return 8;
    Buffer = Destination.Buffer;
  }
  v6 = RegDeleteTreeW(hKey, Buffer);
  RtlFreeUnicodeString(&Destination);
  return v6;
}
