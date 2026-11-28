/*
 * XREFs of sub_1803BCB3C @ 0x1803BCB3C
 * Callers:
 *     sub_1803BBE78 @ 0x1803BBE78 (sub_1803BBE78.c)
 *     sub_1803BD478 @ 0x1803BD478 (sub_1803BD478.c)
 *     sub_1803BF5D0 @ 0x1803BF5D0 (sub_1803BF5D0.c)
 * Callees:
 *     sub_1803BC030 @ 0x1803BC030 (sub_1803BC030.c)
 */

__int64 __fastcall sub_1803BCB3C(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1803BC030((__int64 *)a1, 1);
  return v1;
}
