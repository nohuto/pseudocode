/*
 * XREFs of sub_180497338 @ 0x180497338
 * Callers:
 *     sub_180496A80 @ 0x180496A80 (sub_180496A80.c)
 *     sub_180496BD0 @ 0x180496BD0 (sub_180496BD0.c)
 *     sub_180497368 @ 0x180497368 (sub_180497368.c)
 *     sub_18049788C @ 0x18049788C (sub_18049788C.c)
 * Callees:
 *     sub_180496C40 @ 0x180496C40 (sub_180496C40.c)
 */

__int64 __fastcall sub_180497338(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 184));
  if ( !v1 && a1 )
    sub_180496C40((HLOCAL *)a1);
  return v1;
}
