/*
 * XREFs of TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C0094720
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C0085C30 (TcpTimerPowerStateChangeHandler.c)
 *     IppTimerPowerStateChangeHandler @ 0x1C0086118 (IppTimerPowerStateChangeHandler.c)
 *     McTemplateK0qqqqx @ 0x1C01338B8 (McTemplateK0qqqqx.c)
 */

void __fastcall TcpipPowerCallbackPowerStateChangeRoutine(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  int v3; // edi
  int LockArray_high; // r9d
  KIRQL v5; // al
  unsigned int v6; // ebp
  KIRQL v7; // bl
  unsigned __int64 v8; // rsi
  int v9; // edx
  int v10; // r8d

  if ( (_DWORD)Argument1 == 3 )
  {
    v3 = (int)Argument2;
    if ( (int)Argument2 < 2 && (_DWORD)Argument2 != TcpipPowerLastPowerStateTransition )
    {
      TcpipPowerLastPowerStateTransition = (int)Argument2;
      if ( (byte_1C020ACB3 & 1) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 1) != 0 )
          McTemplateK0qqqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
            MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
            0,
            (char)Argument2,
            LockArray_high,
            (unsigned __int16)(((MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64)
                             + ((unsigned __int64)(MEMORY[0xFFFFF78000000008] / 0x2710uLL
                                                 - ((MEMORY[0xFFFFF78000000008]
                                                   / 0x2710uLL
                                                   * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64)) >> 1)) >> 8,
            MEMORY[0xFFFFF78000000008]);
      }
      IppTimerPowerStateChangeHandler(v3);
      if ( (byte_1C020ACB3 & 1) != 0 )
      {
        v5 = KfRaiseIrql(2u);
        v6 = HIDWORD(KeGetPcr()[1].LockArray);
        v7 = v5;
        v8 = TcpQueryMicrosecondCount(v6, 1) / 0x3E8;
        KeLowerIrql(v7);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 1) != 0 )
          McTemplateK0qqqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v9,
            v10,
            1,
            v3,
            v6,
            v8,
            MEMORY[0xFFFFF78000000008]);
      }
      TcpTimerPowerStateChangeHandler(v3);
    }
  }
}
