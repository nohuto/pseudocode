/*
 * XREFs of sub_18029A3C0 @ 0x18029A3C0
 * Callers:
 *     sub_1802EBEC0 @ 0x1802EBEC0 (sub_1802EBEC0.c)
 * Callees:
 *     sub_180298984 @ 0x180298984 (sub_180298984.c)
 */

__int64 __fastcall sub_18029A3C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180298984((__int64 *)a1);
  return v1;
}
