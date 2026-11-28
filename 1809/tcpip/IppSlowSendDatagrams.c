/*
 * XREFs of IppSlowSendDatagrams @ 0x1C01805C8
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C0071E80 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IpNlpSendDatagrams @ 0x1C0071830 (IpNlpSendDatagrams.c)
 *     IppGetPacketCount @ 0x1C017F700 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq @ 0x1C0180B5C (McTemplateK0pqqqqqbr5qbr7qqq.c)
 */

_UNKNOWN **__fastcall IppSlowSendDatagrams(__int64 *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  _QWORD *v4; // rdi
  __int16 v6; // r15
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
  v4 = *(_QWORD **)a2;
  v6 = *(_WORD *)(a2 + 48);
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v9 = v4;
      if ( v4[20] )
        v10 = -1;
      else
        v10 = v6;
      *(_WORD *)(a2 + 48) = v10;
      *(_QWORD *)a2 = v4;
      v4 = (_QWORD *)*v4;
      *v9 = 0LL;
      if ( a3 != 30 && (byte_1C0206F32 & 4) != 0 )
      {
        v11 = *(_WORD *)(*a1 + 28);
        if ( v11 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            PacketCount = IppGetPacketCount(*(_QWORD *)a2);
            McTemplateK0pqqqqqbr5qbr7qqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v12,
              a2,
              *(_WORD *)(a2 + 56),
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
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v20 = IppGetPacketCount(*(_QWORD *)a2);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v15,
            a2,
            *(_WORD *)(a2 + 56),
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
      result = (_UNKNOWN **)IpNlpSendDatagrams(a1, (_QWORD *)a2);
    }
    while ( v4 );
  }
  return result;
}
