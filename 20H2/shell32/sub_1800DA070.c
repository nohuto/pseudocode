/*
 * XREFs of sub_1800DA070 @ 0x1800DA070
 * Callers:
 *     sub_1800A0460 @ 0x1800A0460 (sub_1800A0460.c)
 *     sub_1800D9F50 @ 0x1800D9F50 (sub_1800D9F50.c)
 *     sub_1800D9FE4 @ 0x1800D9FE4 (sub_1800D9FE4.c)
 *     sub_180139060 @ 0x180139060 (sub_180139060.c)
 * Callees:
 *     sub_180110AD0 @ 0x180110AD0 (sub_180110AD0.c)
 */

__int64 __fastcall sub_1800DA070(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180110AD0((LPVOID)a1);
  return v1;
}
