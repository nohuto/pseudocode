/*
 * XREFs of ConvertDateStringToTokenizedWords @ 0x1800D6218
 * Callers:
 *     BuildCalEraFromReg @ 0x1800D5B38 (BuildCalEraFromReg.c)
 * Callees:
 *     ConvertDecimalToWord @ 0x1800D6270 (ConvertDecimalToWord.c)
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
