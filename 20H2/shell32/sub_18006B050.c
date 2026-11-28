/*
 * XREFs of sub_18006B050 @ 0x18006B050
 * Callers:
 *     sub_1804DF214 @ 0x1804DF214 (sub_1804DF214.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18006B050(__int64 a1, char a2)
{
  char result; // al

  result = 0;
  if ( (a2 || *(_QWORD *)(a1 + 1480)) && (!*(_WORD *)(a1 + 40) || *(_BYTE *)(a1 + 584)) )
    return 1;
  return result;
}
