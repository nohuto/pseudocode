/*
 * XREFs of SetComputerNameExA @ 0x1800E97A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     SetComputerNameEx2W @ 0x1800E96A0 (SetComputerNameEx2W.c)
 */

BOOL __stdcall SetComputerNameExA(COMPUTER_NAME_FORMAT NameType, LPCSTR lpBuffer)
{
  int v3; // eax
  BOOL v5; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lpBuffer);
  v3 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v3 >= 0 )
  {
    v5 = SetComputerNameEx2W(NameType, 0, UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return v5;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
}
