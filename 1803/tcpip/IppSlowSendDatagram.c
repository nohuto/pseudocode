/*
 * XREFs of IppSlowSendDatagram @ 0x1C0093870
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C00278C0 (IpNlpFastSendDatagram.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0027C70 (IpNlpFastContinueSendDatagram.c)
 * Callees:
 *     IpNlpSendDatagrams @ 0x1C0011EF0 (IpNlpSendDatagrams.c)
 */

void __fastcall IppSlowSendDatagram(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int16 v4; // si
  _QWORD *v6; // rdx
  __int16 v7; // ax

  v2 = *(_QWORD **)a2;
  v4 = *(_WORD *)(a2 + 48);
  while ( v2 )
  {
    v6 = v2;
    if ( v2[20] )
      v7 = -1;
    else
      v7 = v4;
    *(_WORD *)(a2 + 48) = v7;
    *(_QWORD *)a2 = v2;
    v2 = (_QWORD *)*v2;
    *v6 = 0LL;
    IpNlpSendDatagrams(a1, (_QWORD *)a2);
  }
}
