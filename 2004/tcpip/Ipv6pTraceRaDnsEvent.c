/*
 * XREFs of Ipv6pTraceRaDnsEvent @ 0x1C0194C64
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0084954 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6pRemoveExpiredDnsEntriesUnderLock @ 0x1C019406C (Ipv6pRemoveExpiredDnsEntriesUnderLock.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0194D2C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195210 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x1C0195644 (McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer.c)
 */

void __fastcall Ipv6pTraceRaDnsEvent(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8)
{
  char v8; // r10

  if ( (byte_1C0206D4B & 4) != 0 )
  {
    v8 = 0;
    if ( a6 )
    {
      if ( a6 == -1 )
      {
        v8 = -1;
      }
      else if ( a8 - a7 < a6 )
      {
        v8 = a6 - (a8 - a7);
      }
    }
    if ( dword_1C01FECA4 == 1 )
      McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        a3 != 0 ? 0x10 : 0,
        a4 != 0 ? 0x10 : 0,
        a1,
        *(_DWORD *)(a2 + 8),
        **(_DWORD **)a2,
        a3 != 0 ? 0x10 : 0,
        a3,
        a4 != 0 ? 0x10 : 0,
        a4,
        a5,
        v8);
  }
}
