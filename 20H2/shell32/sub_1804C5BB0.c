/*
 * XREFs of sub_1804C5BB0 @ 0x1804C5BB0
 * Callers:
 *     sub_1801389B0 @ 0x1801389B0 (sub_1801389B0.c)
 *     sub_1804CAFF4 @ 0x1804CAFF4 (sub_1804CAFF4.c)
 * Callees:
 *     sub_1804C2FB0 @ 0x1804C2FB0 (sub_1804C2FB0.c)
 */

__int64 __fastcall sub_1804C5BB0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1804C2FB0((__int64 *)a1, 1);
  return v1;
}
