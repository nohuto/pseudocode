/*
 * XREFs of sub_180365CAC @ 0x180365CAC
 * Callers:
 *     sub_180360E60 @ 0x180360E60 (sub_180360E60.c)
 *     sub_180363130 @ 0x180363130 (sub_180363130.c)
 *     sub_1803654B0 @ 0x1803654B0 (sub_1803654B0.c)
 *     sub_1803657BC @ 0x1803657BC (sub_1803657BC.c)
 *     sub_1803668D8 @ 0x1803668D8 (sub_1803668D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180365CAC(__int64 a1)
{
  unsigned int v1; // edx

  v1 = -2147024809;
  if ( a1 && *(_WORD *)a1 >= 0x10u && *(_DWORD *)(a1 + 4) == 1298625857 )
    return *(_DWORD *)(a1 + 8) < 3u ? 0x80070057 : 0;
  return v1;
}
