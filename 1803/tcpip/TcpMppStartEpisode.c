/*
 * XREFs of TcpMppStartEpisode @ 0x1C0108FD0
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C001AC80 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C01088FC (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqxxqqq @ 0x1C010865C (McTemplateK0qqxxqqq.c)
 *     TcpMppStartEpoch @ 0x1C01091A0 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0109CC0 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C01E904C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C01E9030 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C01E9038;
    qword_1C01E9038 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C01E9D30 + 1, 1uLL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( (dword_1C01E9F14 & 0x80000) == 0
        || (McTemplateK0qqqqqq(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_MPP_NPP_EVALUATION,
              &MICROSOFT_TCPIP_PROVIDER,
              dword_1C01E90A8,
              dword_1C01E90AC,
              dword_1C01E90A4,
              dword_1C01E909C,
              dword_1C01E9098,
              dword_1C01E9094),
            *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          McTemplateK0qqxxqqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            v5,
            dword_1C01E9014,
            dword_1C01E9018,
            qword_1C01E9030,
            qword_1C01E9038,
            dword_1C01E90A4,
            dword_1C01E9098,
            dword_1C01E90A0);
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
        (unsigned int)dword_1C01E9014,
        dword_1C01E9018,
        qword_1C01E9030,
        qword_1C01E9038,
        dword_1C01E90A4,
        dword_1C01E9098,
        dword_1C01E9094,
        dword_1C01E90A0);
    }
    return TcpMppStartEpoch(a1, v2, &qword_1C01E9030);
  }
  return result;
}
