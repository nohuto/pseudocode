/*
 * XREFs of sub_1802E9E50 @ 0x1802E9E50
 * Callers:
 *     sub_180131BC0 @ 0x180131BC0 (sub_180131BC0.c)
 *     sub_180131BD0 @ 0x180131BD0 (sub_180131BD0.c)
 *     sub_180131BE0 @ 0x180131BE0 (sub_180131BE0.c)
 *     sub_1802EA2D0 @ 0x1802EA2D0 (sub_1802EA2D0.c)
 * Callees:
 *     sub_1802E9D30 @ 0x1802E9D30 (sub_1802E9D30.c)
 */

__int64 __fastcall sub_1802E9E50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_1802E9D30((LPVOID)a1, 1);
  return v1;
}
