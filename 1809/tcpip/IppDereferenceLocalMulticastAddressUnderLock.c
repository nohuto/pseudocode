/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     IpNlpDereferenceNextHop @ 0x1C008A800 (IpNlpDereferenceNextHop.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A1060 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C00A14D4 (IppJoinGroupAtFl.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0184FCC (IppFindAndDereferenceMulticastGroup.c)
 *     IppCancelMulticastTimer @ 0x1C018FEA4 (IppCancelMulticastTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0190240 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C019061C (IppProcessMulticastDiscoveryReport.c)
 *     IppResetAllMulticastGroups @ 0x1C0190824 (IppResetAllMulticastGroups.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C01A8AB0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppLeaveGroupAtFl @ 0x1C009EED8 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B1FB4 (IppDeleteAdaptiveTableEntry.c)
 */

__int64 __fastcall IppDereferenceLocalMulticastAddressUnderLock(__int64 a1)
{
  __int64 v1; // r9
  _DWORD *v3; // rdi
  __int64 result; // rax
  signed __int64 v5; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_DWORD **)(a1 + 8);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v1
                                       + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
             0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 )
  {
    v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = v5 - 2;
    if ( v5 == 2 )
    {
      if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
      {
        IppDeleteAdaptiveTableEntry(v3 + 168);
        IppLeaveGroupAtFl(a1);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v3 + 40LL),
        **(_QWORD **)(a1 + 16),
        v3[2]);
      return IppCleanupLocalAddress(a1);
    }
  }
  return result;
}
