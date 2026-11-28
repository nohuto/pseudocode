/*
 * XREFs of IppLeaveGroupAtFl @ 0x1C0086084
 * Callers:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C000FA54 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0039CB0 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4EnumerateAllPaths @ 0x1C005B220 (Ipv4EnumerateAllPaths.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd_IPV4_ @ 0x1C015D0F8 (WPP_SF_Dd_IPV4_.c)
 *     WPP_SF_Dd_IPV6_ @ 0x1C015D160 (WPP_SF_Dd_IPV6_.c)
 */

__int64 __fastcall IppLeaveGroupAtFl(__int64 a1)
{
  _DWORD *v2; // r8
  int v3; // ebx
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD **)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 216);
  v5 = *(_QWORD *)(a1 + 208);
  if ( *(int **)(*(_QWORD *)v2 + 40LL) == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        result = WPP_SF_Dd_IPV4_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   **(_QWORD **)(a1 + 16),
                   (_DWORD)v2,
                   v2[2],
                   v3,
                   **(_QWORD **)(a1 + 16));
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        result = WPP_SF_Dd_IPV6_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   **(_QWORD **)(a1 + 16),
                   (_DWORD)v2,
                   v2[2],
                   v3,
                   **(_QWORD **)(a1 + 16));
    }
  }
  while ( v3 > 0 )
  {
    --v3;
    result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL) + 24LL) + 40LL))(&v5);
  }
  return result;
}
