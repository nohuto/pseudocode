/*
 * XREFs of IppLogPacketDiscard @ 0x1C0187ED8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IppDiscardReceivedPackets @ 0x1C007AE14 (IppDiscardReceivedPackets.c)
 *     IppDiscardSendPackets @ 0x1C008EFDC (IppDiscardSendPackets.c)
 *     IppIpsSendNbl @ 0x1C018F6E8 (IppIpsSendNbl.c)
 * Callees:
 *     McTemplateK0ppq @ 0x1C01519B0 (McTemplateK0ppq.c)
 *     McTemplateK0qqqqqbr4qbr6qqq @ 0x1C01882E8 (McTemplateK0qqqqqbr4qbr6qqq.c)
 */

char __fastcall IppLogPacketDiscard(__int16 a1, int a2, int *a3, int *a4, char a5, char a6, __int64 a7)
{
  char v8; // r11
  int v9; // edx
  int v10; // ecx
  char result; // al
  char v12; // [rsp+28h] [rbp-50h]
  char v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h]
  char v18; // [rsp+58h] [rbp-20h]
  char v19; // [rsp+60h] [rbp-18h]
  char v20; // [rsp+68h] [rbp-10h]

  v8 = 2;
  if ( a1 == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 4) != 0 )
    {
      if ( a4 )
        v9 = *a4;
      else
        v9 = 0;
      if ( a3 )
        v10 = *a3;
      else
        LOBYTE(v10) = 0;
      v20 = 4;
      v19 = a6;
      v18 = a5;
      v17 = 0LL;
      v16 = 0;
      v15 = 0LL;
      v14 = 0;
      v13 = v9;
      v12 = v10;
      goto LABEL_11;
    }
  }
  else
  {
    v8 = 23;
    if ( a1 == 23 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 4) != 0 )
      {
        v20 = 6;
        v9 = a4 != 0LL ? 0x10 : 0;
        v19 = a6;
        v18 = a5;
        v17 = (__int64)a4;
        v16 = v9;
        v15 = (__int64)a3;
        v14 = a3 != 0LL ? 0x10 : 0;
        v13 = 0;
        v12 = 0;
LABEL_11:
        result = McTemplateK0qqqqqbr4qbr6qqq(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   v9,
                   (_DWORD)a3,
                   a2,
                   v8,
                   v12,
                   v13,
                   v14,
                   v15,
                   v16,
                   v17,
                   v18,
                   v19,
                   v20);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 4) != 0 )
    {
      result = McTemplateK0qqqqqbr4qbr6qqq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 a2,
                 (_DWORD)a3,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0LL,
                 0,
                 0LL,
                 a5,
                 a6,
                 0);
    }
  }
  if ( a7 && *(_QWORD *)(a7 + 24) && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    result = byte_1C020ACB2;
    if ( byte_1C020ACB2 < 0 )
      return McTemplateK0ppq(
               (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_CLONE_DROPPED,
               &MICROSOFT_TCPIP_PROVIDER);
  }
  return result;
}
