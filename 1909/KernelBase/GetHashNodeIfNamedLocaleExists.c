/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x180037440
 * Callers:
 *     ResolveLocaleName @ 0x1800180F0 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x180018278 (ResolveLocaleHashNode.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x18003A178 (FindNamedLocaleHashNode.c)
 */

unsigned int *__fastcall GetHashNodeIfNamedLocaleExists(STRSAFE_LPCWSTR pszSrc, int a2)
{
  unsigned int *result; // rax
  unsigned int *NamedLocaleHashNode; // rbx

  result = (unsigned int *)FindNamedLocaleHashNode(pszSrc);
  if ( !result )
  {
    if ( !a2
      && (RtlAcquireSRWLockExclusive(&gTblPtrsLock),
          (NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(pszSrc)) != 0LL)
      || (NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc, 1), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
