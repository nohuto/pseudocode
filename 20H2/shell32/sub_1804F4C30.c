/*
 * XREFs of sub_1804F4C30 @ 0x1804F4C30
 * Callers:
 *     sub_1804F6790 @ 0x1804F6790 (sub_1804F6790.c)
 * Callees:
 *     sub_1804F40B8 @ 0x1804F40B8 (sub_1804F40B8.c)
 */

__int64 __fastcall sub_1804F4C30(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1804F40B8((__int64 *)a1);
  return v1;
}
