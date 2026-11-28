/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009B804
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C009B3AC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009C248 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C009C618 (IppJoinGroupAtFl.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0186828 (IppFindAndDereferenceMulticastGroup.c)
 *     IppCancelMulticastTimer @ 0x1C01910D4 (IppCancelMulticastTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C01914AC (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0191894 (IppProcessMulticastDiscoveryReport.c)
 *     IppResetAllMulticastGroups @ 0x1C0191988 (IppResetAllMulticastGroups.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C01AB150 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C00816D4 (CarReleaseCacheAwareReference.c)
 *     IppLeaveGroupAtFl @ 0x1C009A614 (IppLeaveGroupAtFl.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009DD20 (IppDeleteAdaptiveTableEntry.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

char __fastcall IppDereferenceLocalMulticastAddressUnderLock(__int64 a1)
{
  _BYTE *v1; // rdi
  char result; // al
  __int64 v4; // rdx
  int v5; // r8d
  _DWORD *v6; // r9
  __int64 v7; // r8
  int v8; // [rsp+28h] [rbp-50h]

  v1 = *(_BYTE **)(a1 + 8);
  result = CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( result )
  {
    if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
    {
      IppDeleteAdaptiveTableEntry(v1 + 672);
      IppLeaveGroupAtFl(a1, v4, v5);
    }
    if ( (byte_1C020ACB4 & 0x10) != 0 )
    {
      v6 = *(_DWORD **)v1;
      v7 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
      if ( (char *)v7 == Ipv4Global )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v1[404] & 2) != 0) )
          McTemplateK0qsqqbr3qqbr5qq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)(v7 + 8),
            v8,
            0,
            0LL,
            0,
            ***(_DWORD ***)(a1 + 16),
            0LL,
            4,
            *v6);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
             && (!TcpipTraceFiltersExist || (v1[404] & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v7 + 8),
          v8,
          0,
          0LL,
          *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
          0,
          **(_QWORD **)(a1 + 16),
          6,
          *v6);
      }
    }
    return IppCleanupLocalAddress(a1);
  }
  return result;
}
