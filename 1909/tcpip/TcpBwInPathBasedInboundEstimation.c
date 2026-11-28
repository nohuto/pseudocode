/*
 * XREFs of TcpBwInPathBasedInboundEstimation @ 0x1C00667F0
 * Callers:
 *     TcpBwUpdateEre @ 0x1C003A138 (TcpBwUpdateEre.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpBwInPathBasedInboundEstimation(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(char *)(a1 + 616) < 0 )
    return *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 44LL) != 0;
  return v1;
}
