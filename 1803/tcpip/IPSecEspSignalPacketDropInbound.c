/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C01767B8
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0222864 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0222B24 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C01EDC04 )
    __debugbreak();
}
