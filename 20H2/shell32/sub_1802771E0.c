/*
 * XREFs of sub_1802771E0 @ 0x1802771E0
 * Callers:
 *     sub_1801302B0 @ 0x1801302B0 (sub_1801302B0.c)
 *     sub_1802782A0 @ 0x1802782A0 (sub_1802782A0.c)
 *     sub_180278960 @ 0x180278960 (sub_180278960.c)
 * Callees:
 *     sub_180276F90 @ 0x180276F90 (sub_180276F90.c)
 */

__int64 __fastcall sub_1802771E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180276F90((LPVOID)a1);
  return v1;
}
