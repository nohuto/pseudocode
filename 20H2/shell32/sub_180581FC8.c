/*
 * XREFs of sub_180581FC8 @ 0x180581FC8
 * Callers:
 *     sub_18057FC04 @ 0x18057FC04 (sub_18057FC04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180581FC8(__int64 a1, __int64 a2)
{
  int v3; // eax
  char v4; // dl

  v3 = o_wcstol(a2, 0LL, 16LL);
  if ( (unsigned int)(v3 - 59136) > 0xF24 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 1;
    *(_WORD *)(a1 + 4) = v3;
  }
  return v4 == 0 ? 0x8000000B : 0;
}
