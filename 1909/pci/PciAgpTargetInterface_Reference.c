/*
 * XREFs of PciAgpTargetInterface_Reference @ 0x1C00592F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall PciAgpTargetInterface_Reference(__int64 a1)
{
  LONG_PTR result; // rax

  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 1428));
  if ( (_DWORD)result == 1 )
    return ObfReferenceObject(*(PVOID *)(a1 + 112));
  return result;
}
