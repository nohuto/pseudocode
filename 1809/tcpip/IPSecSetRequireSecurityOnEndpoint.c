/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x1C019C1AC
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C004F3E0 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019BC04 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x1C023DF70 (IPSecAleConnectCalloutClassify.c)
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
