/*
 * XREFs of UQoSDeletePolicyByName @ 0x1C0147970
 * Callers:
 *     <none>
 * Callees:
 *     UQoSDeletePolicyByNameInternal @ 0x1C014798C (UQoSDeletePolicyByNameInternal.c)
 */

__int64 __fastcall UQoSDeletePolicyByName(__int64 a1, __int64 a2)
{
  return UQoSDeletePolicyByNameInternal(*(_QWORD *)(a1 + 56), a2);
}
