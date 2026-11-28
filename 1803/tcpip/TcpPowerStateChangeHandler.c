/*
 * XREFs of TcpPowerStateChangeHandler @ 0x1C0086AA0
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C0086A50 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C0086AE8 (TcpTimerPowerStateChangeHandler.c)
 *     McTemplateK0qqqqx @ 0x1C00EA9FC (McTemplateK0qqqqx.c)
 */

__int64 __fastcall TcpPowerStateChangeHandler(unsigned int a1)
{
  KIRQL v3; // al
  unsigned int LockArray_high; // ebp
  KIRQL v5; // bl
  unsigned __int64 v6; // rdi
  int v7; // edx
  int v8; // r8d

  if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v3 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = v3;
    v6 = TcpQueryMicrosecondCount(LockArray_high, 1) / 0x3E8;
    KeLowerIrql(v5);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      McTemplateK0qqqqx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v7,
        v8,
        1,
        a1,
        LockArray_high,
        v6,
        MEMORY[0xFFFFF78000000008]);
  }
  return TcpTimerPowerStateChangeHandler(a1);
}
