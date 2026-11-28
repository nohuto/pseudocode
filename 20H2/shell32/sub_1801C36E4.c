/*
 * XREFs of sub_1801C36E4 @ 0x1801C36E4
 * Callers:
 *     sub_180060D30 @ 0x180060D30 (sub_180060D30.c)
 * Callees:
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

__int64 __fastcall sub_1801C36E4(__int64 a1, const void *a2, size_t a3)
{
  __int64 v3; // rax

  v3 = *(unsigned __int16 *)(a1 + 8);
  if ( a3 == v3 )
    return (unsigned int)memcmp(a2, *(const void **)(a1 + 24), a3);
  else
    return (unsigned int)(a3 - v3);
}
