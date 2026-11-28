/*
 * XREFs of TcpMppStartEpisode @ 0x1C0113430
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C0062D20 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C0112E48 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FA8E4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1C0112BA4 (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x1C01135FC (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0114120 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C0205EEC, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C0205ED0 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C0205ED8;
    qword_1C0205ED8 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C0206B50 + 1, 1uLL);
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
          McTemplateK0qqxxqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            v5,
            dword_1C0205EB4,
            dword_1C0205EB8,
            qword_1C0205ED0,
            qword_1C0205ED8,
            dword_1C0205F44,
            dword_1C0205F38,
            dword_1C0205F40);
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
        (unsigned int)dword_1C0205EB4,
        dword_1C0205EB8,
        qword_1C0205ED0,
        qword_1C0205ED8,
        dword_1C0205F44,
        dword_1C0205F38,
        dword_1C0205F34,
        dword_1C0205F40);
    }
    return TcpMppStartEpoch(a1, v2, &qword_1C0205ED0);
  }
  return result;
}
