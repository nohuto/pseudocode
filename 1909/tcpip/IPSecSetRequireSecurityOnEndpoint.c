/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x1C019D2A8
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001C334 (WfpAleProcessPostClassifySocketOptions.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019CD04 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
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
