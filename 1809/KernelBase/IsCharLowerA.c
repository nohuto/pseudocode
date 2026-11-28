/*
 * XREFs of IsCharLowerA @ 0x1800BA400
 * Callers:
 *     CharUpperW @ 0x180036CC0 (CharUpperW.c)
 *     CharUpperBuffA @ 0x18006D760 (CharUpperBuffA.c)
 *     CharUpperBuffW @ 0x18006D860 (CharUpperBuffW.c)
 *     IsCharLowerW @ 0x1800BA140 (IsCharLowerW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x1800150D0 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x180056C00 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x18007CA50 (IS_DBCS_ENABLED.c)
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
