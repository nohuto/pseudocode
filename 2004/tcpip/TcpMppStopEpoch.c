/*
 * XREFs of TcpMppStopEpoch @ 0x1C0113B40
 * Callers:
 *     TcpMppEventHandler @ 0x1C0112E48 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FA8E4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x1C0112910 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x1C0113F1C (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_1C0205EA0 & 1;
  qword_1C0205EC8 = MEMORY[0xFFFFF78000000014];
  if ( dword_1C01FECA4 == 1 )
  {
    if ( (byte_1C0206D46 & 8) == 0
      || (McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C0205F48,
            dword_1C0205F4C,
            dword_1C0205F44,
            dword_1C0205F3C,
            dword_1C0205F38,
            dword_1C0205F34),
          dword_1C01FECA4 == 1) )
    {
      if ( (byte_1C0206D43 & 1) != 0 )
        McTemplateK0qqqxxqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          2LL * v3,
          a3,
          qword_1C0205EA0,
          dword_1C0205EB4,
          dword_1C0205EB8,
          qword_1C0205EC0,
          qword_1C0205EC8,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C0205F44);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 2LL * v3,
                                 a3,
                                 (unsigned int)qword_1C0205EA0,
                                 dword_1C0205EB4,
                                 dword_1C0205EB8,
                                 qword_1C0205EC0,
                                 qword_1C0205EC8,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C0205F44);
  }
  return result;
}
