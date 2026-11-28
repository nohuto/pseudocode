/*
 * XREFs of BasepUnicodeToAnsi @ 0x180079D64
 * Callers:
 *     GetComputerNameExA @ 0x180079CC0 (GetComputerNameExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepUnicodeToAnsi(PCWSTR SourceString, CHAR *a2, unsigned int *a3)
{
  int inited; // eax
  unsigned __int64 v6; // rbx
  unsigned int v7; // eax
  _STRING v9; // [rsp+20h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)&v9.Length = 0LL;
  v9.Buffer = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited >= 0 )
  {
    if ( NlsMbCodePageTag )
      LODWORD(v6) = RtlxUnicodeStringToAnsiSize(&DestinationString);
    else
      v6 = ((unsigned __int64)DestinationString.Length + 2) >> 1;
    v7 = *a3;
    if ( (unsigned int)v6 > *a3 )
    {
      RtlSetLastWin32Error(0xEAu);
      *a3 = v6;
      return 0LL;
    }
    v9.MaximumLength = -1;
    if ( v7 <= 0xFFFF )
      v9.MaximumLength = v7;
    v9.Length = 0;
    v9.Buffer = a2;
    inited = RtlUnicodeStringToAnsiString(&v9, &DestinationString, 0);
    if ( inited >= 0 )
    {
      *a3 = v9.Length;
      return 1LL;
    }
  }
  BaseSetLastNTError(inited);
  *a3 = 0;
  return 0LL;
}
