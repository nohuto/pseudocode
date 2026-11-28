/*
 * XREFs of sub_180292E10 @ 0x180292E10
 * Callers:
 *     sub_180130DF0 @ 0x180130DF0 (sub_180130DF0.c)
 *     sub_180130E00 @ 0x180130E00 (sub_180130E00.c)
 *     sub_180130E10 @ 0x180130E10 (sub_180130E10.c)
 *     sub_180130E20 @ 0x180130E20 (sub_180130E20.c)
 *     sub_180293B90 @ 0x180293B90 (sub_180293B90.c)
 * Callees:
 *     sub_180292370 @ 0x180292370 (sub_180292370.c)
 */

__int64 __fastcall sub_180292E10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 56);
  if ( !v1 && a1 )
    sub_180292370((LPVOID)a1, 1);
  return v1;
}
