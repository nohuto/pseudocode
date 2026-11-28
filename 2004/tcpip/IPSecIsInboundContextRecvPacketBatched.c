/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x1C0249260
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0039800 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
