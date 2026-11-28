/*
 * XREFs of sub_180465040 @ 0x180465040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180464910 @ 0x180464910 (sub_180464910.c)
 *     sub_180464A88 @ 0x180464A88 (sub_180464A88.c)
 *     sub_180464C00 @ 0x180464C00 (sub_180464C00.c)
 */

__int64 sub_180465040()
{
  __int64 result; // rax

  result = sub_180464910();
  if ( (int)result >= 0 )
  {
    result = sub_180464A88();
    if ( (int)result >= 0 )
      return sub_180464C00();
  }
  return result;
}
