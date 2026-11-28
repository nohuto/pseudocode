/*
 * XREFs of IppSelectFragmentIdBase @ 0x1C00D4290
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x1C002E170 (Ipv4pFillProtocolHeader.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00341E0 (Ipv6pFragmentPacketHelper.c)
 *     IppFillIpHeaderForFastSend @ 0x1C0037238 (IppFillIpHeaderForFastSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSelectFragmentIdBase(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rdx

  result = a2 + 1000;
  v4 = a1 + 100;
  if ( !a1 )
    v4 = result;
  *a3 = v4;
  return result;
}
