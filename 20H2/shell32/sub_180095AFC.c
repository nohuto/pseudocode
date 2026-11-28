/*
 * XREFs of sub_180095AFC @ 0x180095AFC
 * Callers:
 *     sub_180095BD4 @ 0x180095BD4 (sub_180095BD4.c)
 *     sub_180568950 @ 0x180568950 (sub_180568950.c)
 * Callees:
 *     sub_180095B28 @ 0x180095B28 (sub_180095B28.c)
 */

__int64 __fastcall sub_180095AFC(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_180095B28((LPVOID)a1);
  return v1;
}
