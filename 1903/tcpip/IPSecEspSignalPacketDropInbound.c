/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C019EB84
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0247C4C (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247F0C (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C020E8FC )
    __debugbreak();
}
