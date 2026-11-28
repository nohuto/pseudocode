/*
 * XREFs of sub_180509520 @ 0x180509520
 * Callers:
 *     sub_180139360 @ 0x180139360 (sub_180139360.c)
 *     sub_180509764 @ 0x180509764 (sub_180509764.c)
 * Callees:
 *     sub_180508EC8 @ 0x180508EC8 (sub_180508EC8.c)
 */

__int64 __fastcall sub_180509520(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180508EC8((LPVOID)a1);
  return v1;
}
