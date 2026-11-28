/*
 * XREFs of sub_180537E20 @ 0x180537E20
 * Callers:
 *     sub_18013A1D0 @ 0x18013A1D0 (sub_18013A1D0.c)
 *     sub_180537F40 @ 0x180537F40 (sub_180537F40.c)
 * Callees:
 *     sub_1805375DC @ 0x1805375DC (sub_1805375DC.c)
 */

__int64 __fastcall sub_180537E20(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 24);
  if ( (int)result <= 0 )
  {
    sub_1805375DC((__int64 *)a1, 1);
    return 0LL;
  }
  return result;
}
