/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C019D3F8
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C02439B4 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0243C74 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C020AB7C )
    __debugbreak();
}
