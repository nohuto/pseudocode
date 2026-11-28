/*
 * XREFs of sub_18053A3B0 @ 0x18053A3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABE38 @ 0x1800ABE38 (sub_1800ABE38.c)
 */

__int64 __fastcall sub_18053A3B0(__int64 a1, int *a2, int *a3, int *a4, int *a5)
{
  int v5; // edi

  v5 = 1;
  *a2 = *(_WORD *)(a1 + 210) & 1;
  *a3 = (*(_DWORD *)(a1 + 208) >> 1) & 1;
  if ( !(unsigned int)sub_1800ABE38(a1 - 128) || (*(_BYTE *)(a1 + 212) & 2) == 0 )
    v5 = 0;
  *a4 = v5;
  *a5 = *(_DWORD *)(a1 + 176) & 0x80000;
  return 0LL;
}
