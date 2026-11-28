/*
 * XREFs of IPSecIsOutboundContextIPsecLsoOffloaded @ 0x1C0226A9C
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C0176768 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextIPsecLsoOffloaded(_DWORD *a1)
{
  return *a1 & 0x1000;
}
