/*
 * XREFs of IPSecSignalTransformCompleteInbound @ 0x1C023D178
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019EB98 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247F0C (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C02489B8 (IpSecAhCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C023CE54 (IPSecSignalPacketCompleteInbound.c)
 */

__int64 IPSecSignalTransformCompleteInbound()
{
  __int64 v0; // rbx
  _DWORD *SecurityContext; // rdx
  unsigned int v2; // eax
  int v3; // eax

  v0 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  SecurityContext[73] = 1;
  v2 = SecurityContext[74];
  if ( v2 > SecurityContext[75] )
    SecurityContext[75] = v2;
  v3 = SecurityContext[6];
  if ( v3 )
  {
    SecurityContext[6] = v3 - 1;
  }
  else
  {
    v0 = IPSecSignalPacketCompleteInbound();
    if ( !v0 )
      return v0;
  }
  if ( v0 )
    WfpReportErrorIPSec(v0, "IPSecSignalTransformCompleteInbound");
  return v0;
}
