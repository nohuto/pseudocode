/*
 * XREFs of RegDeleteKeyExInternalA @ 0x1800D6FA0
 * Callers:
 *     RegDeleteKeyExA @ 0x1800D6F80 (RegDeleteKeyExA.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18000DB20 (RegDeleteKeyExInternalW.c)
 */

__int64 __fastcall RegDeleteKeyExInternalA(__int64 a1, const CHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned int v9; // ebx
  _UNICODE_STRING Destination; // [rsp+30h] [rbp-18h] BYREF

  if ( !a2 )
    return 87LL;
  if ( RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
  {
    v9 = RegDeleteKeyExInternalW(a1, Destination.Buffer, a3, a4, a5);
    RtlFreeUnicodeString(&Destination);
  }
  else
  {
    return RtlNtStatusToDosError(-1073741801);
  }
  return v9;
}
