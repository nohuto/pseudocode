/*
 * XREFs of sub_18006AFCC @ 0x18006AFCC
 * Callers:
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804DE7B8 @ 0x1804DE7B8 (sub_1804DE7B8.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180129914 @ 0x180129914 (sub_180129914.c)
 */

char __fastcall sub_18006AFCC(_QWORD *a1)
{
  char v2; // bl
  int v3; // edi
  __int64 v4; // rax

  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= (int)sub_180129914(a1) )
      break;
    v4 = sub_1800A7B40(*a1, v3);
    if ( *(_QWORD *)(v4 + 1480) && *(_WORD *)(v4 + 40) && !*(_BYTE *)(v4 + 584) )
      v2 = 1;
    ++v3;
  }
  while ( !v2 );
  return v2;
}
