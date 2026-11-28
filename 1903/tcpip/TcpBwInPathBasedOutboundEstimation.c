/*
 * XREFs of TcpBwInPathBasedOutboundEstimation @ 0x1C002C028
 * Callers:
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpBwInPathBasedOutboundEstimation(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 616) & 0x40) != 0 )
    return *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 44LL) != 0;
  return v1;
}
