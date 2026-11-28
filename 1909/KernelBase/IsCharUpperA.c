/*
 * XREFs of IsCharUpperA @ 0x1800B8720
 * Callers:
 *     CharLowerW @ 0x18003BD90 (CharLowerW.c)
 *     CharLowerBuffA @ 0x1800692F0 (CharLowerBuffA.c)
 *     CharLowerBuffW @ 0x1800693F0 (CharLowerBuffW.c)
 *     IsCharUpperW @ 0x1800B8440 (IsCharUpperW.c)
 * Callees:
 *     GetStringTypeW @ 0x1800257A0 (GetStringTypeW.c)
 *     IsDBCSLeadByte @ 0x180050270 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x18007C290 (IS_DBCS_ENABLED.c)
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
