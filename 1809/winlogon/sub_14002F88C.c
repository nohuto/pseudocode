/*
 * XREFs of sub_14002F88C @ 0x14002F88C
 * Callers:
 *     sub_14002BB90 @ 0x14002BB90 (sub_14002BB90.c)
 *     sub_140033B34 @ 0x140033B34 (sub_140033B34.c)
 *     sub_1400696B8 @ 0x1400696B8 (sub_1400696B8.c)
 * Callees:
 *     sub_14002F900 @ 0x14002F900 (sub_14002F900.c)
 *     sub_140036B74 @ 0x140036B74 (sub_140036B74.c)
 */

__int64 __fastcall sub_14002F88C(__int64 a1)
{
  unsigned int *v1; // rdi
  __int64 v3; // rbx
  unsigned int *v4; // rbx
  __int64 result; // rax

  v1 = *(unsigned int **)(a1 + 48);
  v3 = (*(_QWORD *)(a1 + 56) - (_QWORD)v1) >> 4;
  if ( v3 )
  {
    v4 = &v1[4 * v3];
    while ( v1 != v4 )
    {
      sub_140036B74(*v1, *((_QWORD *)v1 + 1));
      v1 += 4;
    }
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
    return sub_14002F900(0LL, 254LL, 0LL, 0LL);
  }
  return result;
}
