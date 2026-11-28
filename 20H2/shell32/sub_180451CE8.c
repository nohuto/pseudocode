/*
 * XREFs of sub_180451CE8 @ 0x180451CE8
 * Callers:
 *     sub_180452770 @ 0x180452770 (sub_180452770.c)
 * Callees:
 *     sub_180451EC0 @ 0x180451EC0 (sub_180451EC0.c)
 */

__int64 __fastcall sub_180451CE8(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_180451EC0();
  }
  return result;
}
