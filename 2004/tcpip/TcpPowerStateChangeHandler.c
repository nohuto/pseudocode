/*
 * XREFs of TcpPowerStateChangeHandler @ 0x1C008E1A8
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C008E160 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C008E1F0 (TcpTimerPowerStateChangeHandler.c)
 *     McTemplateK0qqqqx_EtwWriteTransfer @ 0x1C00F5A90 (McTemplateK0qqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpPowerStateChangeHandler(unsigned int a1)
{
  KIRQL v3; // al
  unsigned int LockArray_high; // ebp
  KIRQL v5; // bl
  unsigned __int64 v6; // rdi
  int v7; // edx
  int v8; // r8d

  if ( (byte_1C0206D43 & 1) != 0 )
  {
    v3 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = v3;
    v6 = TcpQueryMicrosecondCount(LockArray_high, 1) / 0x3E8uLL;
    KeLowerIrql(v5);
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
      McTemplateK0qqqqx_EtwWriteTransfer(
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
