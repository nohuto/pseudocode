/*
 * XREFs of sub_18029A2F0 @ 0x18029A2F0
 * Callers:
 *     sub_180298A08 @ 0x180298A08 (sub_180298A08.c)
 * Callees:
 *     sub_18029886C @ 0x18029886C (sub_18029886C.c)
 */

__int64 __fastcall sub_18029A2F0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_18029886C((__int64 *)a1);
  return v1;
}
