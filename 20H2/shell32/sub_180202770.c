/*
 * XREFs of sub_180202770 @ 0x180202770
 * Callers:
 *     sub_18012F010 @ 0x18012F010 (sub_18012F010.c)
 *     sub_18012F020 @ 0x18012F020 (sub_18012F020.c)
 *     sub_180204410 @ 0x180204410 (sub_180204410.c)
 * Callees:
 *     sub_180201CA4 @ 0x180201CA4 (sub_180201CA4.c)
 */

__int64 __fastcall sub_180202770(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_180201CA4((__int64 *)a1, 1);
  return v1;
}
