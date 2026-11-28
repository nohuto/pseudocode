/*
 * XREFs of IsCharUpperA @ 0x1800A3440
 * Callers:
 *     CharLowerBuffW @ 0x180010B00 (CharLowerBuffW.c)
 *     CharLowerW @ 0x180011510 (CharLowerW.c)
 *     CharLowerBuffA @ 0x1800714F0 (CharLowerBuffA.c)
 *     IsCharUpperW @ 0x1800A3160 (IsCharUpperW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x180046B40 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x18006FBBC (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharUpperA(CHAR ch)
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
  return CharType & 1;
}
