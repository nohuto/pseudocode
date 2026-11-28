/*
 * XREFs of sub_18048B080 @ 0x18048B080
 * Callers:
 *     sub_180137CC0 @ 0x180137CC0 (sub_180137CC0.c)
 *     sub_180137CD0 @ 0x180137CD0 (sub_180137CD0.c)
 *     sub_18048C30C @ 0x18048C30C (sub_18048C30C.c)
 * Callees:
 *     sub_180487EFC @ 0x180487EFC (sub_180487EFC.c)
 */

__int64 __fastcall sub_18048B080(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_180487EFC((__int64 *)a1);
  return v1;
}
