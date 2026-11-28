/*
 * XREFs of sub_1800B8AD0 @ 0x1800B8AD0
 * Callers:
 *     sub_1800170CC @ 0x1800170CC (sub_1800170CC.c)
 *     sub_1800B8A20 @ 0x1800B8A20 (sub_1800B8A20.c)
 * Callees:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 */

bool __fastcall sub_1800B8AD0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a1 + 80);
  if ( !v3 )
  {
    v3 = 2 - ((sub_1800A9940(0LL, *(unsigned __int16 **)(a1 + 8), a3, 0x40000000) & 0x40000000) != 0);
    *(_DWORD *)(a1 + 80) = v3;
  }
  return v3 == 1;
}
