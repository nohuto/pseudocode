/*
 * XREFs of sub_1800400EC @ 0x1800400EC
 * Callers:
 *     sub_18003A874 @ 0x18003A874 (sub_18003A874.c)
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_1800B425C @ 0x1800B425C (sub_1800B425C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800400EC(unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    result = *a1;
  else
    result = a1[4] + 2LL;
  if ( *((_BYTE *)a1 + 2) == 1 )
  {
    result += 2LL;
  }
  else if ( *((_BYTE *)a1 + 2) == 2 )
  {
    result += 4LL;
  }
  return result;
}
