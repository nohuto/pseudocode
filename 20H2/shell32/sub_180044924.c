/*
 * XREFs of sub_180044924 @ 0x180044924
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 *     sub_1800449E8 @ 0x1800449E8 (sub_1800449E8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180044924(__int64 a1, int a2)
{
  int v2; // eax
  int v3; // r9d

  v2 = 0;
  if ( a2 < 0 )
  {
    v3 = (unsigned __int16)a2;
    if ( (a2 & 0x1FFF0000) != 0x70000 )
      v3 = a2;
    *(_DWORD *)(a1 + 168) = v3;
    LOBYTE(v2) = v3 != 0;
  }
  else
  {
    *(_DWORD *)(a1 + 168) = 0;
  }
  *(_DWORD *)(a1 + 208) = v2;
  return v2;
}
