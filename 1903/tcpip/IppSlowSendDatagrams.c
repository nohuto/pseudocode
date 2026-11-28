/*
 * XREFs of IppSlowSendDatagrams @ 0x1C01820C4
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C0036C00 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00854D0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IpNlpSendDatagrams @ 0x1C003C210 (IpNlpSendDatagrams.c)
 *     IppGetPacketCount @ 0x1C0181114 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq @ 0x1C018263C (McTemplateK0pqqqqqbr5qbr7qqq.c)
 */

void __fastcall IppSlowSendDatagrams(__int64 *a1, __int64 *a2, int a3)
{
  _QWORD *v3; // rdi
  __int16 v5; // r15
  _QWORD *v8; // rcx
  __int16 v9; // ax
  __int16 v10; // si
  int v11; // r8d
  char v12; // r9
  char v13; // r10
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // r10
  __int64 v17; // r11
  char PacketCount; // [rsp+68h] [rbp-30h]
  char v19; // [rsp+68h] [rbp-30h]

  v3 = (_QWORD *)*a2;
  v5 = *((_WORD *)a2 + 24);
  if ( *a2 )
  {
    do
    {
      v8 = v3;
      if ( v3[20] || v3[40] )
        v9 = -1;
      else
        v9 = v5;
      *((_WORD *)a2 + 24) = v9;
      *a2 = (__int64)v3;
      v3 = (_QWORD *)*v3;
      *v8 = 0LL;
      if ( a3 != 29 && (byte_1C020AC92 & 4) != 0 )
      {
        v10 = *(_WORD *)(*a1 + 28);
        if ( v10 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            PacketCount = IppGetPacketCount((_QWORD *)*a2);
            McTemplateK0pqqqqqbr5qbr7qqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v11,
              (_DWORD)a2,
              *((_WORD *)a2 + 28),
              2,
              v12,
              v13,
              0,
              0LL,
              0,
              0LL,
              a3,
              PacketCount,
              4);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v19 = IppGetPacketCount((_QWORD *)*a2);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v14,
            (_DWORD)a2,
            *((_WORD *)a2 + 28),
            v10,
            0,
            0,
            v15,
            v16,
            v15,
            v17,
            a3,
            v19,
            6);
        }
      }
      IpNlpSendDatagrams(a1, a2);
    }
    while ( v3 );
  }
}
