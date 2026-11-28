/*
 * XREFs of UQoSCreatePolicy @ 0x1C0147620
 * Callers:
 *     <none>
 * Callees:
 *     UQoSCreatePolicyInternal @ 0x1C0147654 (UQoSCreatePolicyInternal.c)
 */

__int64 __fastcall UQoSCreatePolicy(__int64 a1, unsigned int a2, __int64 a3, int a4, __int64 a5)
{
  return UQoSCreatePolicyInternal(*(_QWORD *)(a1 + 56), a1, a2, a3, a4, a5);
}
