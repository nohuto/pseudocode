/*
 * XREFs of IsCharUpperA @ 0x1800B8C40
 * Callers:
 *     CharLowerW @ 0x18003B920 (CharLowerW.c)
 *     CharLowerBuffA @ 0x180068B30 (CharLowerBuffA.c)
 *     CharLowerBuffW @ 0x180068C30 (CharLowerBuffW.c)
 *     IsCharUpperW @ 0x1800B8960 (IsCharUpperW.c)
 * Callees:
 *     GetStringTypeW @ 0x180044320 (GetStringTypeW.c)
 *     IsDBCSLeadByte @ 0x180050230 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x18007B930 (IS_DBCS_ENABLED.c)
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
