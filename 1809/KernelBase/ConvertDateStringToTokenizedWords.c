/*
 * XREFs of ConvertDateStringToTokenizedWords @ 0x1800D0670
 * Callers:
 *     BuildCalEraFromReg @ 0x1800CFF6C (BuildCalEraFromReg.c)
 * Callees:
 *     ConvertDecimalToWord @ 0x1800D06C8 (ConvertDecimalToWord.c)
 */

__int64 __fastcall ConvertDateStringToTokenizedWords(__int64 a1)
{
  __int64 result; // rax

  result = ConvertDecimalToWord(a1, 4LL);
  if ( (_DWORD)result )
  {
    result = ConvertDecimalToWord(a1 + 10, 2LL);
    if ( (_DWORD)result )
      return ConvertDecimalToWord(a1 + 16, 2LL);
  }
  return result;
}
