/*
 * XREFs of ??$HashTable_DeleteCB@UAssocCapabilityEntry@@@@YGXPAUAssocCapabilityEntry@@@Z @ 0x69C0DD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__stdcall HashTable_DeleteCB<AssocCapabilityEntry>(AssocCapabilityEntry *a1)
{
  void *result; // eax

  if ( a1 )
    return AssocCapabilityEntry::`scalar deleting destructor'(a1, (unsigned int)a1);
  return result;
}
