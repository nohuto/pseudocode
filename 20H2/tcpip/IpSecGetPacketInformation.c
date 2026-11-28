/*
 * XREFs of IpSecGetPacketInformation @ 0x1C023CD4C
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00423B0 (IppPacketizeDatagrams.c)
 *     IppTruncateTrailer @ 0x1C015EF08 (IppTruncateTrailer.c)
 *     IPSecIsPacketFragmentation @ 0x1C024FB10 (IPSecIsPacketFragmentation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     IPSecGetEspPadLength @ 0x1C0246B38 (IPSecGetEspPadLength.c)
 */

__int64 __fastcall IpSecGetPacketInformation(__int64 a1, unsigned int a2, _BYTE *a3)
{
  __int64 SecurityContext; // rax
  __int64 result; // rax
  __int64 v7; // r9

  SecurityContext = IpSecGetSecurityContext(a1);
  result = IPSecGetEspPadLength(a2, *(unsigned int *)(SecurityContext + 360));
  *a3 = result;
  *(_DWORD *)(v7 + 364) = (unsigned __int8)result;
  return result;
}
