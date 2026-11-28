/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x1C024B260
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0045CE0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
