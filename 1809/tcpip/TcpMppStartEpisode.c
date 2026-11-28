/*
 * XREFs of TcpMppStartEpisode @ 0x1C0146CC8
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C0037D50 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C01468DC (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqxxqqq @ 0x1C0146634 (McTemplateK0qqxxqqq.c)
 *     TcpMppStartEpoch @ 0x1C0146E94 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0147860 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C02060CC, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C02060B0 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C02060B8;
    qword_1C02060B8 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C0206D50 + 1, 1uLL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( (byte_1C0206F36 & 8) == 0
        || (McTemplateK0qqqqqq(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_MPP_NPP_EVALUATION,
              &MICROSOFT_TCPIP_PROVIDER,
              dword_1C0206128,
              dword_1C020612C,
              dword_1C0206124,
              dword_1C020611C,
              dword_1C0206118,
              dword_1C0206114),
            *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
      {
        if ( (byte_1C0206F33 & 1) != 0 )
          McTemplateK0qqxxqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            v5,
            dword_1C0206094,
            dword_1C0206098,
            qword_1C02060B0,
            qword_1C02060B8,
            dword_1C0206124,
            dword_1C0206118,
            dword_1C0206120);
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
        (unsigned int)dword_1C0206094,
        dword_1C0206098,
        qword_1C02060B0,
        qword_1C02060B8,
        dword_1C0206124,
        dword_1C0206118,
        dword_1C0206114,
        dword_1C0206120);
    }
    return TcpMppStartEpoch(a1, v2, &qword_1C02060B0);
  }
  return result;
}
