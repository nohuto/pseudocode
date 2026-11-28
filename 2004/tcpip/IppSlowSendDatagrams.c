/*
 * XREFs of IppSlowSendDatagrams @ 0x1C015DD8C
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C0033A20 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0093DF0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IpNlpSendDatagrams @ 0x1C0034990 (IpNlpSendDatagrams.c)
 *     IppGetPacketCount @ 0x1C015CE08 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1C015E30C (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 */

_UNKNOWN **__fastcall IppSlowSendDatagrams(_QWORD *a1, _QWORD **a2, int a3)
{
  _UNKNOWN **result; // rax
  _QWORD *v4; // rdi
  __int16 i; // r15
  _QWORD *v9; // rcx
  __int16 v10; // ax
  __int16 v11; // si
  int v12; // r8d
  char v13; // r9
  char v14; // r10
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // r10
  __int64 v18; // r11
  char PacketCount; // [rsp+68h] [rbp-30h]
  char v20; // [rsp+68h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *a2;
  for ( i = *((_WORD *)a2 + 24); v4; result = (_UNKNOWN **)IpNlpSendDatagrams(a1, a2) )
  {
    v9 = v4;
    if ( v4[20] || v4[40] )
      v10 = -1;
    else
      v10 = i;
    *((_WORD *)a2 + 24) = v10;
    *a2 = v4;
    v4 = (_QWORD *)*v4;
    *v9 = 0LL;
    if ( a3 != 32 && (byte_1C0206D42 & 4) != 0 )
    {
      v11 = *(_WORD *)(*a1 + 28LL);
      if ( v11 == 2 )
      {
        if ( dword_1C01FECA4 == 1 )
        {
          PacketCount = IppGetPacketCount(*a2);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v12,
            (_DWORD)a2,
            *((_WORD *)a2 + 28),
            2,
            v13,
            v14,
            0,
            0LL,
            0,
            0LL,
            a3,
            PacketCount,
            4);
        }
      }
      else if ( dword_1C01FECA4 == 1 )
      {
        v20 = IppGetPacketCount(*a2);
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v15,
          (_DWORD)a2,
          *((_WORD *)a2 + 28),
          v11,
          0,
          0,
          v16,
          v17,
          v16,
          v18,
          a3,
          v20,
          6);
      }
    }
  }
  return result;
}
