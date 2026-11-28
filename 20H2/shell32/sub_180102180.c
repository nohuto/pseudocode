/*
 * XREFs of sub_180102180 @ 0x180102180
 * Callers:
 *     sub_1801020DC @ 0x1801020DC (sub_1801020DC.c)
 *     sub_180131850 @ 0x180131850 (sub_180131850.c)
 * Callees:
 *     sub_1801021C0 @ 0x1801021C0 (sub_1801021C0.c)
 */

__int64 __fastcall sub_180102180(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_1801021C0((LPVOID)a1);
  return v1;
}
