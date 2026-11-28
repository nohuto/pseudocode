/*
 * XREFs of sub_18000CC90 @ 0x18000CC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CCBC @ 0x18000CCBC (sub_18000CCBC.c)
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 */

__int64 sub_18000CC90()
{
  __int64 result; // rax
  __int64 v1; // rcx

  result = sub_18000CE30();
  if ( (int)result >= 0 )
    return (sub_18000CCBC(*(_QWORD *)(v1 + 104)) & 2) == 0;
  return result;
}
