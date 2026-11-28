/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x18001BD70
 * Callers:
 *     ResolveLocaleName @ 0x18001B8A0 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x18001BB10 (ResolveLocaleHashNode.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x18001C6C4 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18002E058 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall GetHashNodeIfNamedLocaleExists(STRSAFE_LPCWSTR pszSrc, int a2)
{
  __int64 result; // rax
  __int64 NamedLocaleHashNode; // rbx

  result = FindNamedLocaleHashNode(pszSrc);
  if ( !result )
  {
    if ( !a2
      && (RtlAcquireSRWLockExclusive(&gTblPtrsLock), (NamedLocaleHashNode = FindNamedLocaleHashNode(pszSrc)) != 0)
      || (NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
