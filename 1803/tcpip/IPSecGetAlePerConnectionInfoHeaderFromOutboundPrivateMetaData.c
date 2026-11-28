/*
 * XREFs of IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C021D394
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C021F2F8 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    if ( v2 )
      return *(_QWORD *)v2;
  }
  return result;
}
