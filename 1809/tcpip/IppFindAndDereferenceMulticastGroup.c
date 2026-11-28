/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C0184FCC
 * Callers:
 *     Ipv4pStopAdvertising @ 0x1C01A2FC0 (Ipv4pStopAdvertising.c)
 *     Ipv4pUnAddressInterface @ 0x1C01A3620 (Ipv4pUnAddressInterface.c)
 *     Ipv6pStopAdvertising @ 0x1C01A7220 (Ipv6pStopAdvertising.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C01A8B58 (Ipv6pLeaveGroupAtMultipleScopes.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C00B3AD4 (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF
  PVOID v4; // [rsp+50h] [rbp+18h] BYREF

  result = IppFindAdaptiveTableEntry(
             a1 + 672,
             a2,
             152,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
             &v4,
             (TABLE_SEARCH_RESULT *)&v3);
  if ( result )
    return IppDereferenceLocalMulticastAddressUnderLock(result - 72);
  return result;
}
