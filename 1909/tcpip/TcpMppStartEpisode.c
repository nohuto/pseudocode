/*
 * XREFs of TcpMppStartEpisode @ 0x1C0148A28
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C0041630 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C01485FC (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C0139924 (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqxxqqq @ 0x1C0148354 (McTemplateK0qqxxqqq.c)
 *     TcpMppStartEpoch @ 0x1C0148BF4 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C01495C0 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C0209E6C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C0209E50 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C0209E58;
    qword_1C0209E58 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C020AAD0 + 1, 1uLL);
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
          McTemplateK0qqxxqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            v5,
            dword_1C0209E34,
            dword_1C0209E38,
            qword_1C0209E50,
            qword_1C0209E58,
            dword_1C0209EC4,
            dword_1C0209EB8,
            dword_1C0209EC0);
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
        (unsigned int)dword_1C0209E34,
        dword_1C0209E38,
        qword_1C0209E50,
        qword_1C0209E58,
        dword_1C0209EC4,
        dword_1C0209EB8,
        dword_1C0209EB4,
        dword_1C0209EC0);
    }
    return TcpMppStartEpoch(a1, v2, &qword_1C0209E50);
  }
  return result;
}
