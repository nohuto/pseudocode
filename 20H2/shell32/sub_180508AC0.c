/*
 * XREFs of sub_180508AC0 @ 0x180508AC0
 * Callers:
 *     sub_180508C00 @ 0x180508C00 (sub_180508C00.c)
 *     sub_180508D3C @ 0x180508D3C (sub_180508D3C.c)
 * Callees:
 *     sub_1805088A0 @ 0x1805088A0 (sub_1805088A0.c)
 */

__int64 __fastcall sub_180508AC0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1805088A0((__int64 *)a1);
  return v1;
}
