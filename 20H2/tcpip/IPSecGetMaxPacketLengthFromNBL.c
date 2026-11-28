/*
 * XREFs of IPSecGetMaxPacketLengthFromNBL @ 0x1C0246708
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0180528 (IpSecNLFramedPacketIndication.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C0184E7C (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C023C598 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IPSecSetupSendSessionInfo @ 0x1C024A904 (IPSecSetupSendSessionInfo.c)
 *     IPSecIsPacketFragmentation @ 0x1C024FB10 (IPSecIsPacketFragmentation.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C02544F8 (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetMaxPacketLengthFromNBL(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax
  unsigned int v3; // ecx

  v1 = *(__int64 **)(a1 + 8);
  result = 0LL;
  while ( v1 )
  {
    v3 = *((_DWORD *)v1 + 6);
    v1 = (__int64 *)*v1;
    if ( v3 <= (unsigned int)result )
      v3 = result;
    result = v3;
  }
  return result;
}
