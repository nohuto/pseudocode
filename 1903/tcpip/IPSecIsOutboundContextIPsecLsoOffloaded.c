/*
 * XREFs of IPSecIsOutboundContextIPsecLsoOffloaded @ 0x1C024BBCC
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C019EB34 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextIPsecLsoOffloaded(_DWORD *a1)
{
  return *a1 & 0x1000;
}
