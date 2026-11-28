/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x180037260
 * Callers:
 *     ResolveLocaleName @ 0x180018100 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x180018288 (ResolveLocaleHashNode.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180039F98 (FindNamedLocaleHashNode.c)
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
