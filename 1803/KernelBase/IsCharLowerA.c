/*
 * XREFs of IsCharLowerA @ 0x1800A33C0
 * Callers:
 *     CharUpperBuffW @ 0x1800103D0 (CharUpperBuffW.c)
 *     CharUpperW @ 0x1800116D0 (CharUpperW.c)
 *     CharUpperBuffA @ 0x18005FDB0 (CharUpperBuffA.c)
 *     IsCharLowerW @ 0x1800A3100 (IsCharLowerW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x180046B40 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x18006FBBC (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharLowerA(CHAR ch)
{
  BYTE TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF
  WORD CharType; // [rsp+50h] [rbp+18h] BYREF

  TestChar = ch;
  CharType = 0;
  UnicodeString = 0;
  if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(TestChar) )
    return 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u);
  GetStringTypeW(1u, &UnicodeString, 1, &CharType);
  return (CharType >> 1) & 1;
}
