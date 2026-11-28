/*
 * XREFs of HexToString @ 0x1C00037F0
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C00325F0 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x1C0032E8C (BuildCompatibleID.c)
 *     SubstituteBusNames @ 0x1C0037940 (SubstituteBusNames.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexToString(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  __int64 result; // rax
  __int64 v4; // r8

  for ( result = a3 - 1LL; result >= 0; --result )
  {
    v4 = a2 & 0xF;
    a2 >>= 4;
    *(_WORD *)(a1 + 2 * result) = a0123456789abcd[v4];
  }
  return result;
}
