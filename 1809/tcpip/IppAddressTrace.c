/*
 * XREFs of IppAddressTrace @ 0x1C00A15C8
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0062300 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0062A10 (Ipv4EnumerateAllPaths.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C00683B0 (IppEnumerateInterfaceAddresses.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A1060 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0185AB8 (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     WPP_SF_Ds_IPV4_ @ 0x1C0186604 (WPP_SF_Ds_IPV4_.c)
 *     WPP_SF_Ds_IPV6_ @ 0x1C018675C (WPP_SF_Ds_IPV6_.c)
 */

__int64 __fastcall IppAddressTrace(unsigned int a1, __int64 a2, char *a3, __int64 a4, int a5)
{
  __int64 result; // rax

  if ( a3 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV4_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   a2,
                   (unsigned int)&WPP_b00cd6be9ebb3f0644297623e9ef0b7e_Traceguids,
                   a5,
                   a2,
                   a4);
      }
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
      if ( (unsigned int)result >= a1 )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          return WPP_SF_Ds_IPV6_(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   a2,
                   (unsigned int)&WPP_b00cd6be9ebb3f0644297623e9ef0b7e_Traceguids,
                   a5,
                   a2,
                   a4);
      }
    }
  }
  return result;
}
