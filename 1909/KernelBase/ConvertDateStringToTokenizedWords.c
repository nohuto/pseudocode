/*
 * XREFs of ConvertDateStringToTokenizedWords @ 0x1800CEE40
 * Callers:
 *     BuildCalEraFromReg @ 0x1800CE73C (BuildCalEraFromReg.c)
 * Callees:
 *     ConvertDecimalToWord @ 0x1800CEE98 (ConvertDecimalToWord.c)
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
