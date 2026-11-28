/*
 * XREFs of ConvertGroupingWordsToInt @ 0x1800D2B38
 * Callers:
 *     GetNumberFormatWorker @ 0x1800687A4 (GetNumberFormatWorker.c)
 *     GetCurrencyFormatWorker @ 0x1800D33D0 (GetCurrencyFormatWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertGroupingWordsToInt(unsigned __int16 *a1)
{
  int v1; // r8d
  unsigned __int16 *v2; // rdx
  __int64 result; // rax
  int v4; // ecx
  int v5; // eax

  v1 = *a1;
  v2 = a1 + 1;
  result = 0LL;
  if ( (unsigned int)v1 > 5 )
    return 3LL;
  if ( (_WORD)v1 )
  {
    do
    {
      if ( (unsigned int)result > 0x270F )
        break;
      v4 = 5 * result;
      --v1;
      v5 = *v2++;
      result = (unsigned int)(v5 + 2 * v4);
    }
    while ( v1 > 0 );
  }
  return result;
}
