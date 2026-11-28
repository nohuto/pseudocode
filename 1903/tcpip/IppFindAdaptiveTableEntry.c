/*
 * XREFs of IppFindAdaptiveTableEntry @ 0x1C009ACE0
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009AB78 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B914C (IppFindOrCreateLocalAddress.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0186E38 (IppFindAndDereferenceMulticastGroup.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0187068 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     IppFindListEntry @ 0x1C009AD18 (IppFindListEntry.c)
 */

__int64 __fastcall IppFindAdaptiveTableEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  __int64 v6; // rbx
  PVOID v8; // rax

  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
    return IppFindListEntry(a1, a2);
  v8 = RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)a1, (PVOID)(a2 - a3 + 32), NodeOrParent, SearchResult);
  if ( v8 )
    return (__int64)v8 - 32;
  return v6;
}
