/*
 * XREFs of IppFindLinkLocalUnicastAddress @ 0x1C0087EC4
 * Callers:
 *     Ipv6pRouterSolicitationTimeout @ 0x1C007D1FC (Ipv6pRouterSolicitationTimeout.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0087CE0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppRouterAdvertisementTimeout @ 0x1C0163054 (IppRouterAdvertisementTimeout.c)
 *     Ipv6pGetSolicitationSource @ 0x1C01829A0 (Ipv6pGetSolicitationSource.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0184570 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0087F50 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppFindLinkLocalUnicastAddress(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r10
  __int64 v4; // r10
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF

  memset(v5, 0, sizeof(v5));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 600, v5);
    if ( !result )
      break;
    v3 = result - 72;
    if ( (*(_DWORD *)(*(_QWORD *)(result - 72 + 16) + 8LL) & 0xF0000000) == 0x20000000 && *(int *)(v3 + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v3 + 32), 1);
      return v4;
    }
  }
  return result;
}
