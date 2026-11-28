/*
 * XREFs of sub_140077AD8 @ 0x140077AD8
 * Callers:
 *     sub_140078480 @ 0x140078480 (sub_140078480.c)
 *     sub_1400785E8 @ 0x1400785E8 (sub_1400785E8.c)
 *     sub_1400786DC @ 0x1400786DC (sub_1400786DC.c)
 *     sub_140078864 @ 0x140078864 (sub_140078864.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_140077AD8(__int64 a1, unsigned int a2, char a3, _DWORD *a4)
{
  __int64 v4; // rax

  if ( !a1 )
    goto LABEL_2;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a1 + 2 * v4) );
  if ( (_DWORD)v4 )
  {
    if ( (unsigned int)v4 > a2 )
      return 0;
    *a4 = 2 * v4 + 2;
  }
  else
  {
LABEL_2:
    if ( !a3 )
      return 0;
    *a4 = 0;
  }
  return 1;
}
