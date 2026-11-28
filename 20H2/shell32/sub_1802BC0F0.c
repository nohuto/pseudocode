/*
 * XREFs of sub_1802BC0F0 @ 0x1802BC0F0
 * Callers:
 *     sub_180131860 @ 0x180131860 (sub_180131860.c)
 *     sub_1802BD1F8 @ 0x1802BD1F8 (sub_1802BD1F8.c)
 * Callees:
 *     sub_1802BAC90 @ 0x1802BAC90 (sub_1802BAC90.c)
 */

__int64 __fastcall sub_1802BC0F0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1802BAC90((__int64 *)a1, 1);
  return v1;
}
