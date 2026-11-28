/*
 * XREFs of IppLeaveGroupAtFl @ 0x1C009EED8
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0062300 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0062A10 (Ipv4EnumerateAllPaths.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C00683B0 (IppEnumerateInterfaceAddresses.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd_IPV4_ @ 0x1C01864A8 (WPP_SF_Dd_IPV4_.c)
 *     WPP_SF_Dd_IPV6_ @ 0x1C0186510 (WPP_SF_Dd_IPV6_.c)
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
  if ( *(char **)(*(_QWORD *)v2 + 40LL) == &Ipv4Global )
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
