/*
 * XREFs of IPsecIsOutPktGoingToBeFragmented @ 0x1C0239B68
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C024323C (IPSecGetMaxPacketLengthFromNBL.c)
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
