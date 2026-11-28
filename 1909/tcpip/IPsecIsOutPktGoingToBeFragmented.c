/*
 * XREFs of IPsecIsOutPktGoingToBeFragmented @ 0x1C023DC34
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C02474D4 (IPSecGetMaxPacketLengthFromNBL.c)
 */

__int64 __fastcall IPsecIsOutPktGoingToBeFragmented(__int64 a1, __int64 a2, int a3)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  int v4; // r8d
  unsigned int v5; // r9d

  if ( a3 )
    return 0LL;
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  if ( MaxPacketLengthFromNBL <= v5 )
    return 0LL;
  else
    return (unsigned int)(v4 + 1);
}
