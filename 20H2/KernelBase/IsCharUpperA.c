/*
 * XREFs of IsCharUpperA @ 0x1800E1A50
 * Callers:
 *     CharLowerBuffW @ 0x18001CFF0 (CharLowerBuffW.c)
 *     CharLowerBuffA @ 0x1800874C0 (CharLowerBuffA.c)
 *     IsCharUpperW @ 0x1800E1770 (IsCharUpperW.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x18001C848 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18001CA20 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x18003F0D0 (GetStringTypeW.c)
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
