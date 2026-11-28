/*
 * XREFs of IppNotifyNeighborResolution @ 0x1C0184F64
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IpNlpConfirmForwardReachability @ 0x1C005EC40 (IpNlpConfirmForwardReachability.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0159604 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 *__fastcall IppNotifyNeighborResolution(__int64 a1)
{
  _QWORD *PoolWithTag; // rax
  __int64 v3; // r8
  _QWORD *v4; // rdi
  __int64 *result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x38uLL);
    v4[1] = IppNotifyNeighborChangeAtPassive;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    v4[2] = a1;
    result = (__int64 *)NetioInsertWorkQueue(**(_QWORD **)(a1 + 8) + 80LL, v4);
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"neighbor resolution work item (IPNG)");
    result = IppInspectNeighborDiscoveryComplete(a1, 0);
  }
  *(_BYTE *)(a1 + 69) &= ~0x10u;
  return result;
}
