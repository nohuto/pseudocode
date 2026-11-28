/*
 * XREFs of TcpMppStartEpisode @ 0x1C0149098
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C005AE00 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C0148C6C (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C0139F94 (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqxxqqq @ 0x1C01489C4 (McTemplateK0qqxxqqq.c)
 *     TcpMppStartEpoch @ 0x1C0149264 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0149C30 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C0209E4C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C0209E30 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C0209E38;
    qword_1C0209E38 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C020AAB0 + 1, 1uLL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( (byte_1C020AC96 & 8) == 0
        || (McTemplateK0qqqqqq(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_MPP_NPP_EVALUATION,
              &MICROSOFT_TCPIP_PROVIDER,
              dword_1C0209EA8,
              dword_1C0209EAC,
              dword_1C0209EA4,
              dword_1C0209E9C,
              dword_1C0209E98,
              dword_1C0209E94),
            *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
      {
        if ( (byte_1C020AC93 & 1) != 0 )
          McTemplateK0qqxxqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            v5,
            dword_1C0209E14,
            dword_1C0209E18,
            qword_1C0209E30,
            qword_1C0209E38,
            dword_1C0209EA4,
            dword_1C0209E98,
            dword_1C0209EA0);
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_1C0209E14,
        dword_1C0209E18,
        qword_1C0209E30,
        qword_1C0209E38,
        dword_1C0209EA4,
        dword_1C0209E98,
        dword_1C0209E94,
        dword_1C0209EA0);
    }
    return TcpMppStartEpoch(a1, v2, &qword_1C0209E30);
  }
  return result;
}
