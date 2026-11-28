/*
 * XREFs of UQoSUpdatePolicy @ 0x1C0148040
 * Callers:
 *     <none>
 * Callees:
 *     UQoSUpdatePolicyInternal @ 0x1C014805C (UQoSUpdatePolicyInternal.c)
 */

__int64 __fastcall UQoSUpdatePolicy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return UQoSUpdatePolicyInternal(*(_QWORD *)(a1 + 56), a2, a3, a4);
}
