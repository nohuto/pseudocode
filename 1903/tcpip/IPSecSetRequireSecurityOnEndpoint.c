/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x1C019D8B8
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C000CB54 (WfpAleProcessPostClassifySocketOptions.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019D314 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x1C02420E0 (IPSecAleConnectCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetRequireSecurityOnEndpoint(__int64 a1)
{
  __int64 result; // rax

  _m_prefetchw((const void *)(a1 + 168));
  result = (unsigned int)_InterlockedOr((volatile signed __int32 *)(a1 + 168), 4u);
  if ( (result & 4) == 0 )
    _InterlockedIncrement(&gIPSecRequireSecurityConnectionCount);
  return result;
}
