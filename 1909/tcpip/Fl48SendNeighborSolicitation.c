/*
 * XREFs of Fl48SendNeighborSolicitation @ 0x1C0067430
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pSendArpPacket @ 0x1C0067460 (Fl48pSendArpPacket.c)
 */

__int64 __fastcall Fl48SendNeighborSolicitation(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-18h]

  v2 = 1;
  return Fl48pSendArpPacket(*a1, a1[1], a1[2], a1[3], v2);
}
