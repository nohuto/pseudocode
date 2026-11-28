/*
 * XREFs of sub_180287BD0 @ 0x180287BD0
 * Callers:
 *     sub_180130C80 @ 0x180130C80 (sub_180130C80.c)
 *     sub_180130C90 @ 0x180130C90 (sub_180130C90.c)
 *     sub_180287BFC @ 0x180287BFC (sub_180287BFC.c)
 * Callees:
 *     sub_1802873E0 @ 0x1802873E0 (sub_1802873E0.c)
 */

__int64 __fastcall sub_180287BD0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1802873E0((__int64 *)a1);
  return v1;
}
