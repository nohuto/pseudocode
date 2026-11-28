/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x1800326A0
 * Callers:
 *     ResolveLocaleHashNode @ 0x180031EC0 (ResolveLocaleHashNode.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180035660 (FindNamedLocaleHashNode.c)
 */

unsigned int *__fastcall GetHashNodeIfNamedLocaleExists(char *a1, int a2)
{
  unsigned int *result; // rax
  unsigned int *NamedLocaleHashNode; // rbx

  result = (unsigned int *)FindNamedLocaleHashNode(a1);
  if ( !result )
  {
    if ( !a2
      && (RtlAcquireSRWLockExclusive(&gTblPtrsLock),
          (NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(a1)) != 0LL)
      || (NamedLocaleHashNode = MakeNamedLocaleHashNode(a1, 1), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
