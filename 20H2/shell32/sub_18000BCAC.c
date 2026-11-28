/*
 * XREFs of sub_18000BCAC @ 0x18000BCAC
 * Callers:
 *     sub_18000B89C @ 0x18000B89C (sub_18000B89C.c)
 *     sub_18001524C @ 0x18001524C (sub_18001524C.c)
 * Callees:
 *     sub_18000B610 @ 0x18000B610 (sub_18000B610.c)
 *     sub_18000BD40 @ 0x18000BD40 (sub_18000BD40.c)
 */

__int64 __fastcall sub_18000BCAC(__int64 a1)
{
  int v1; // edi

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 248) )
  {
    *(_BYTE *)(a1 + 248) = 1;
    if ( (int)sub_18000BD40() >= 0 )
      LOBYTE(v1) = (unsigned int)sub_18000B610(*(LPCWSTR *)(a1 + 216)) == 0;
    *(_DWORD *)(a1 + 252) = v1;
  }
  return *(unsigned int *)(a1 + 252);
}
