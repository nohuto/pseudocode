/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x1C0226A3C
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00182E0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
