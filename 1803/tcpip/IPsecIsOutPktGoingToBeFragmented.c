/*
 * XREFs of IPsecIsOutPktGoingToBeFragmented @ 0x1C021836C
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0011A80 (Ipv4pFragmentPacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00759A0 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C00933F4 (IppInspectLocalPacketsOut.c)
 * Callees:
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C02220EC (IPSecGetMaxPacketLengthFromNBL.c)
 */

__int64 __fastcall IPsecIsOutPktGoingToBeFragmented(__int64 a1, __int64 a2, int a3)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  unsigned int v5; // r10d
  unsigned int v6; // r9d

  if ( a3 )
    return 0LL;
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  LOBYTE(v6) = MaxPacketLengthFromNBL > v5;
  return v6;
}
