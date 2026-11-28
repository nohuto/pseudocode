/*
 * XREFs of sub_1802F8160 @ 0x1802F8160
 * Callers:
 *     sub_1801321E0 @ 0x1801321E0 (sub_1801321E0.c)
 *     sub_1802F81F0 @ 0x1802F81F0 (sub_1802F81F0.c)
 * Callees:
 *     sub_1802FA544 @ 0x1802FA544 (sub_1802FA544.c)
 */

__int64 __fastcall sub_1802F8160(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = sub_1802FA544(a1 - 32);
  if ( (int)result >= 0 )
    *a2 = *(_OWORD *)(a1 + 648);
  return result;
}
