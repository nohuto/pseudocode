/*
 * XREFs of TcpMppStartEpisode @ 0x1C0113C90
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C0053A20 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C01136A8 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FB114 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1C0113404 (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x1C0113E5C (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0114980 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C0207F2C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C0207F10 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C0207F18;
    qword_1C0207F18 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C0208B90 + 1, 1uLL);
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
          McTemplateK0qqxxqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            v5,
            dword_1C0207EF4,
            dword_1C0207EF8,
            qword_1C0207F10,
            qword_1C0207F18,
            dword_1C0207F84,
            dword_1C0207F78,
            dword_1C0207F80);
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
        (unsigned int)dword_1C0207EF4,
        dword_1C0207EF8,
        qword_1C0207F10,
        qword_1C0207F18,
        dword_1C0207F84,
        dword_1C0207F78,
        dword_1C0207F74,
        dword_1C0207F80);
    }
    return TcpMppStartEpoch(a1, v2, &qword_1C0207F10);
  }
  return result;
}
