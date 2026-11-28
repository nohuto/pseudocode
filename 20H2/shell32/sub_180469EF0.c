/*
 * XREFs of sub_180469EF0 @ 0x180469EF0
 * Callers:
 *     sub_180137980 @ 0x180137980 (sub_180137980.c)
 *     sub_18046812C @ 0x18046812C (sub_18046812C.c)
 * Callees:
 *     sub_1804679D0 @ 0x1804679D0 (sub_1804679D0.c)
 */

__int64 __fastcall sub_180469EF0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_1804679D0((__int64 *)a1, 1);
  return v1;
}
