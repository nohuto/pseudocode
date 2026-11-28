/*
 * XREFs of sub_1801F32A4 @ 0x1801F32A4
 * Callers:
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     sub_1801F30C8 @ 0x1801F30C8 (sub_1801F30C8.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1801F32A4(__int64 a1, unsigned __int64 a2, unsigned __int8 a3)
{
  if ( a2 > 2 )
    memset((void *)(a1 + 2), a3, a2 - 2);
  return 0LL;
}
