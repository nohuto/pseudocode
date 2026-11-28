/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C0186828
 * Callers:
 *     Ipv4pStopAdvertising @ 0x1C01A44D0 (Ipv4pStopAdvertising.c)
 *     Ipv4pUnAddressInterface @ 0x1C01A4A80 (Ipv4pUnAddressInterface.c)
 *     Ipv6pStopAdvertising @ 0x1C01A8980 (Ipv6pStopAdvertising.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C01AB1F8 (Ipv6pLeaveGroupAtMultipleScopes.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009B804 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C009C3B0 (IppFindAdaptiveTableEntry.c)
 */

char __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, __int64 a2)
{
  __int64 AdaptiveTableEntry; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID v5; // [rsp+50h] [rbp+18h] BYREF

  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         a1 + 672,
                         a2,
                         152,
                         *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                         &v5,
                         (TABLE_SEARCH_RESULT *)&v4);
  if ( AdaptiveTableEntry )
    LOBYTE(AdaptiveTableEntry) = IppDereferenceLocalMulticastAddressUnderLock(AdaptiveTableEntry - 72);
  return AdaptiveTableEntry;
}
