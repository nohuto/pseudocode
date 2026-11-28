/*
 * XREFs of TcpMppStopEpoch @ 0x1C0149144
 * Callers:
 *     TcpMppEventHandler @ 0x1C01485FC (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C0139924 (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqqxxqqq @ 0x1C01480C0 (McTemplateK0qqqxxqqq.c)
 *     WPP_SF_DDDIIDDD @ 0x1C01493BC (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_1C0209E20 & 1;
  qword_1C0209E48 = MEMORY[0xFFFFF78000000014];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( (byte_1C020ACB6 & 8) == 0
      || (McTemplateK0qqqqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C0209EC8,
            dword_1C0209ECC,
            dword_1C0209EC4,
            dword_1C0209EBC,
            dword_1C0209EB8,
            dword_1C0209EB4),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( (byte_1C020ACB3 & 1) != 0 )
        McTemplateK0qqqxxqqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          2LL * v3,
          a3,
          qword_1C0209E20,
          dword_1C0209E34,
          dword_1C0209E38,
          qword_1C0209E40,
          qword_1C0209E48,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C0209EC4);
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
                                 (unsigned int)qword_1C0209E20,
                                 dword_1C0209E34,
                                 dword_1C0209E38,
                                 qword_1C0209E40,
                                 qword_1C0209E48,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C0209EC4);
  }
  return result;
}
