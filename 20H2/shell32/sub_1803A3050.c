/*
 * XREFs of sub_1803A3050 @ 0x1803A3050
 * Callers:
 *     sub_1803A30D0 @ 0x1803A30D0 (sub_1803A30D0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1803A3050(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*(_DWORD *)(a1 + 28)
    && !(unsigned int)SHCORE_130(14LL)
    && (_InterlockedExchange(&dword_1806DB950, 3) & 1) == 0
    && !(unsigned int)SHCORE_162(sub_1803A3CE0, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
  {
    return (unsigned int)sub_180036360();
  }
  return v1;
}
