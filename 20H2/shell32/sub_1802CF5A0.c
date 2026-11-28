/*
 * XREFs of sub_1802CF5A0 @ 0x1802CF5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 */

__int64 __fastcall sub_1802CF5A0(__int64 a1)
{
  __int64 result; // rax
  _OWORD *v2; // rdx
  __int64 v3; // rcx

  result = sub_18000CE30(a1);
  if ( (int)result >= 0 )
    *v2 = *(_OWORD *)(v3 + 144);
  return result;
}
