/*
 * XREFs of sub_1C0060A70 @ 0x1C0060A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall sub_1C0060A70(__int64 a1)
{
  LONG_PTR result; // rax

  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 1444));
  if ( (_DWORD)result == 1 )
    return ObfReferenceObject(*(PVOID *)(a1 + 128));
  return result;
}
