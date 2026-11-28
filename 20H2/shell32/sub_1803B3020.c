/*
 * XREFs of sub_1803B3020 @ 0x1803B3020
 * Callers:
 *     sub_1801347B0 @ 0x1801347B0 (sub_1801347B0.c)
 *     sub_1803B2380 @ 0x1803B2380 (sub_1803B2380.c)
 * Callees:
 *     sub_1803B205C @ 0x1803B205C (sub_1803B205C.c)
 */

__int64 __fastcall sub_1803B3020(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1803B205C((__int64 *)a1, 1);
  return v1;
}
