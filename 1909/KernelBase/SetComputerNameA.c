/*
 * XREFs of SetComputerNameA @ 0x1800FE2B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     SetComputerNameW @ 0x1800FE4E0 (SetComputerNameW.c)
 */

BOOL __stdcall SetComputerNameA(LPCSTR lpComputerName)
{
  __int64 v1; // rax
  int v2; // eax
  BOOL v3; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v1 = -1LL;
  do
    ++v1;
  while ( lpComputerName[v1] );
  if ( (unsigned int)(v1 - 1) > 0xE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    RtlInitAnsiString(&DestinationString, lpComputerName);
    v2 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v2 >= 0 )
    {
      v3 = SetComputerNameW(UnicodeString.Buffer);
      RtlFreeUnicodeString(&UnicodeString);
      return v3;
    }
    BaseSetLastNTError(v2);
  }
  return 0;
}
