/*
 * XREFs of IppLogPacketDiscard @ 0x1C0168320
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0040E50 (IppSendDatagramsCommon.c)
 *     IppDiscardReceivedPackets @ 0x1C007EA44 (IppDiscardReceivedPackets.c)
 *     IppDiscardSendPackets @ 0x1C015F508 (IppDiscardSendPackets.c)
 *     IppIpsDropFailedFwdChain @ 0x1C0171CAC (IppIpsDropFailedFwdChain.c)
 *     IppIpsL3ForwardNbl @ 0x1C0171F94 (IppIpsL3ForwardNbl.c)
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01200D0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqbr4qbr6qqq_EtwWriteTransfer @ 0x1C0168938 (McTemplateK0qqqqqbr4qbr6qqq_EtwWriteTransfer.c)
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
    if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 4) != 0 )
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
      if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 4) != 0 )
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
        result = McTemplateK0qqqqqbr4qbr6qqq_EtwWriteTransfer(
                   (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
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
    else if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 4) != 0 )
    {
      result = McTemplateK0qqqqqbr4qbr6qqq_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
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
  if ( a7 && *(_QWORD *)(a7 + 24) && dword_1C0200D24 == 1 )
  {
    result = byte_1C0208D82;
    if ( byte_1C0208D82 < 0 )
      return McTemplateK0ppq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_CLONE_DROPPED,
               &MICROSOFT_TCPIP_PROVIDER);
  }
  return result;
}
