/*
 * XREFs of BasepUnicodeToAnsi @ 0x180086EF8
 * Callers:
 *     GetComputerNameExA @ 0x180086E50 (GetComputerNameExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepUnicodeToAnsi(PCWSTR SourceString, CHAR *a2, unsigned int *a3)
{
  int inited; // eax
  ULONG v6; // eax
  unsigned int v7; // ecx
  ULONG v8; // edi
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  inited = RtlInitUnicodeStringEx(&UnicodeString, SourceString);
  if ( inited >= 0 )
  {
    v6 = RtlxUnicodeStringToAnsiSize(&UnicodeString);
    v7 = *a3;
    v8 = v6;
    if ( v6 > *a3 )
    {
      RtlSetLastWin32Error(0xEAu);
      *a3 = v8;
      return 0LL;
    }
    DestinationString.MaximumLength = -1;
    if ( v7 <= 0xFFFF )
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
