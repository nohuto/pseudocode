/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x1C0182860
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x1C0016210 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0051100 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0053288 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x1C00540A0 (WfpAleCopySecureSocketInfoFromParent.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01822AC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x1C023EC50 (IPSecAleConnectCalloutClassify.c)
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
