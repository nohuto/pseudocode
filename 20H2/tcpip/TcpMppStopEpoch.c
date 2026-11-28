/*
 * XREFs of TcpMppStopEpoch @ 0x1C01143A0
 * Callers:
 *     TcpMppEventHandler @ 0x1C01136A8 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FB114 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x1C0113170 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x1C011477C (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_1C0207EE0 & 1;
  qword_1C0207F08 = MEMORY[0xFFFFF78000000014];
  if ( dword_1C0200D24 == 1 )
  {
    if ( (byte_1C0208D86 & 8) == 0
      || (McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C0207F88,
            dword_1C0207F8C,
            dword_1C0207F84,
            dword_1C0207F7C,
            dword_1C0207F78,
            dword_1C0207F74),
          dword_1C0200D24 == 1) )
    {
      if ( (byte_1C0208D83 & 1) != 0 )
        McTemplateK0qqqxxqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          2LL * v3,
          a3,
          qword_1C0207EE0,
          dword_1C0207EF4,
          dword_1C0207EF8,
          qword_1C0207F00,
          qword_1C0207F08,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C0207F84);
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
                                 (unsigned int)qword_1C0207EE0,
                                 dword_1C0207EF4,
                                 dword_1C0207EF8,
                                 qword_1C0207F00,
                                 qword_1C0207F08,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C0207F84);
  }
  return result;
}
