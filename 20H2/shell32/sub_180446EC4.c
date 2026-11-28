/*
 * XREFs of sub_180446EC4 @ 0x180446EC4
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 * Callees:
 *     sub_180441F58 @ 0x180441F58 (sub_180441F58.c)
 *     sub_180448544 @ 0x180448544 (sub_180448544.c)
 */

__int64 __fastcall sub_180446EC4(__int64 a1, void *a2, unsigned int a3, __int64 a4, int *a5)
{
  __int64 result; // rax
  unsigned int v10; // ebx

  do
  {
    result = *(unsigned int *)(a1 + 788);
    if ( (int)result >= 0 )
    {
      result = sub_180441F58(a1, *(const WCHAR **)(a1 + 240), a2, a3, a4, a5);
      if ( (int)result < 0 )
      {
        v10 = result;
        result = sub_180448544(a1, (unsigned int)result, a3);
        if ( (_DWORD)result == 2555907 )
          result = v10;
      }
    }
  }
  while ( (_DWORD)result == 2555908 );
  return result;
}
