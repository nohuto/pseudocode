/*
 * XREFs of sub_140004BB0 @ 0x140004BB0
 * Callers:
 *     sub_140004A38 @ 0x140004A38 (sub_140004A38.c)
 * Callees:
 *     memcmp @ 0x1400395F6 (memcmp.c)
 */

__int64 __fastcall sub_140004BB0(__int64 a1, const void *a2, size_t a3)
{
  __int64 v3; // rax

  v3 = *(unsigned __int16 *)(a1 + 8);
  if ( a3 == v3 )
    return (unsigned int)memcmp(a2, *(const void **)(a1 + 24), a3);
  else
    return (unsigned int)(a3 - v3);
}
