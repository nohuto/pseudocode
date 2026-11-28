/*
 * XREFs of sub_1802AB664 @ 0x1802AB664
 * Callers:
 *     sub_1802AABB0 @ 0x1802AABB0 (sub_1802AABB0.c)
 * Callees:
 *     sub_1802AAD50 @ 0x1802AAD50 (sub_1802AAD50.c)
 *     sub_1802AB05C @ 0x1802AB05C (sub_1802AB05C.c)
 */

__int64 __fastcall sub_1802AB664(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = sub_1802AAD50(a1);
  if ( (int)result >= 0 )
    return sub_1802AB05C(a1, a2, L"Implementing");
  return result;
}
