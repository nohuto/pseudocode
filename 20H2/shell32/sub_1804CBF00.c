/*
 * XREFs of sub_1804CBF00 @ 0x1804CBF00
 * Callers:
 *     sub_180138A80 @ 0x180138A80 (sub_180138A80.c)
 *     sub_180138A90 @ 0x180138A90 (sub_180138A90.c)
 *     sub_1804CBCC0 @ 0x1804CBCC0 (sub_1804CBCC0.c)
 *     sub_1804CBEB0 @ 0x1804CBEB0 (sub_1804CBEB0.c)
 *     sub_1804CBF30 @ 0x1804CBF30 (sub_1804CBF30.c)
 * Callees:
 *     sub_1804CBC2C @ 0x1804CBC2C (sub_1804CBC2C.c)
 */

__int64 __fastcall sub_1804CBF00(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_1804CBC2C((__int64 *)a1, 1);
  return v1;
}
