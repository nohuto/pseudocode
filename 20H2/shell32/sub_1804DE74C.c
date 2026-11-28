/*
 * XREFs of sub_1804DE74C @ 0x1804DE74C
 * Callers:
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180129914 @ 0x180129914 (sub_180129914.c)
 */

char __fastcall sub_1804DE74C(int **a1)
{
  char v1; // bl
  int i; // edi
  __int64 v4; // rax

  v1 = 0;
  for ( i = 0; i < (int)sub_180129914((unsigned int **)a1); ++i )
  {
    v4 = sub_1800A7B40(*a1, i);
    if ( *(_QWORD *)(v4 + 1480) && (!*(_WORD *)(v4 + 40) || *(_BYTE *)(v4 + 584)) )
      return 1;
  }
  return v1;
}
