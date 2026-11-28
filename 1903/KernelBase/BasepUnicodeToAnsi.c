/*
 * XREFs of BasepUnicodeToAnsi @ 0x180087BF8
 * Callers:
 *     GetComputerNameExA @ 0x180087B50 (GetComputerNameExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepUnicodeToAnsi(PCWSTR SourceString, CHAR *a2, ULONG *a3)
{
  int inited; // eax
  ULONG v6; // edi
  USHORT v7; // ax
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  inited = RtlInitUnicodeStringEx(&UnicodeString, SourceString);
  if ( inited >= 0 )
  {
    v6 = RtlxUnicodeStringToAnsiSize(&UnicodeString);
    if ( v6 > *a3 )
    {
      RtlSetLastWin32Error(0xEAu);
      *a3 = v6;
      return 0LL;
    }
    v7 = -1;
    if ( *a3 <= 0xFFFF )
      v7 = *(_WORD *)a3;
    DestinationString.MaximumLength = v7;
    DestinationString.Length = 0;
    DestinationString.Buffer = a2;
    inited = RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0);
    if ( inited >= 0 )
    {
      *a3 = DestinationString.Length;
      return 1LL;
    }
  }
  BaseSetLastNTError(inited);
  *a3 = 0;
  return 0LL;
}
