/*
 * XREFs of sub_18027E7A0 @ 0x18027E7A0
 * Callers:
 *     sub_180046350 @ 0x180046350 (sub_180046350.c)
 *     sub_18027DF08 @ 0x18027DF08 (sub_18027DF08.c)
 * Callees:
 *     sub_1800A34A0 @ 0x1800A34A0 (sub_1800A34A0.c)
 *     sub_18027DC54 @ 0x18027DC54 (sub_18027DC54.c)
 *     sub_18027F654 @ 0x18027F654 (sub_18027F654.c)
 */

int __fastcall sub_18027E7A0(__int64 a1)
{
  unsigned __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 192) - 1LL;
  if ( v2 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( *(_DWORD *)(a1 + 176) >= 3u )
    {
      sub_18027F654();
      *(_DWORD *)(a1 + 72) = 1;
      LODWORD(v2) = sub_18027FDCC(a1);
    }
    else
    {
      sub_1800A34A0(a1 + 8, 5);
      LODWORD(v2) = sub_18027DC54((int *)(a1 + 168));
      ++*(_DWORD *)(a1 + 176);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 176) = 0;
  }
  return v2;
}
