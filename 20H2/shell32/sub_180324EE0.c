/*
 * XREFs of sub_180324EE0 @ 0x180324EE0
 * Callers:
 *     sub_180132E00 @ 0x180132E00 (sub_180132E00.c)
 *     sub_180132E10 @ 0x180132E10 (sub_180132E10.c)
 *     sub_180325950 @ 0x180325950 (sub_180325950.c)
 * Callees:
 *     sub_1803246B0 @ 0x1803246B0 (sub_1803246B0.c)
 */

__int64 __fastcall sub_180324EE0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_1803246B0((__int64 *)a1, 1);
  return v1;
}
