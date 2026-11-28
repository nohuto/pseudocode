/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C016487C
 * Callers:
 *     Ipv4pStopAdvertising @ 0x1C018BFF0 (Ipv4pStopAdvertising.c)
 *     Ipv4pUnAddressInterface @ 0x1C018F3F0 (Ipv4pUnAddressInterface.c)
 *     Ipv6pStopAdvertising @ 0x1C0194C20 (Ipv6pStopAdvertising.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C01988F8 (Ipv6pLeaveGroupAtMultipleScopes.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C0024CB4 (IppFindAdaptiveTableEntry.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0090084 (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

char __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, char *a2)
{
  unsigned int v2; // r9d
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  int v5; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v6 = 0LL;
  v5 = 0;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(a1 + 680, a2, 152, v2, &v6, (TABLE_SEARCH_RESULT *)&v5);
  if ( AdaptiveTableEntry )
    LOBYTE(AdaptiveTableEntry) = IppDereferenceLocalMulticastAddressUnderLock((__int64)&AdaptiveTableEntry[-1].OrderedPointer);
  return (char)AdaptiveTableEntry;
}
