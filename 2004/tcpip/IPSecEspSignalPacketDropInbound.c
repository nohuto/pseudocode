/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C018408C
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0244E80 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0245140 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C020ABAC )
    __debugbreak();
}
