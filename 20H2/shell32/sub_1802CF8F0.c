/*
 * XREFs of sub_1802CF8F0 @ 0x1802CF8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CCBC @ 0x18000CCBC (sub_18000CCBC.c)
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 */

__int64 __fastcall sub_1802CF8F0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = sub_18000CE30(a1);
  if ( (int)result >= 0 )
    return (sub_18000CCBC(*(_QWORD *)(v2 + 104)) & 1) == 0;
  return result;
}
