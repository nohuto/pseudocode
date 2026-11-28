/*
 * XREFs of TcpTimerReschedule @ 0x1C003224C
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003207C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpRetransmitTcbSend @ 0x1C005FA9C (TcpRetransmitTcbSend.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C008E1F0 (TcpTimerPowerStateChangeHandler.c)
 *     TcpRestartTimer @ 0x1C010C3D8 (TcpRestartTimer.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C16C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2)
{
  __int64 *v3; // rsi
  __int64 v4; // r15
  _DWORD *v5; // r14
  int v6; // ecx
  LARGE_INTEGER v7; // rbx
  char v8; // bp
  __int16 v9; // ax
  int v10; // ecx
  __int64 v11; // rbx
  __int64 v12; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v14; // zf
  LONG v15; // r8d

  v3 = (__int64 *)(a1 + 144);
  v4 = *(_QWORD *)(a1 + 144);
  v5 = (_DWORD *)(a1 + 344);
  v6 = *(_DWORD *)(a1 + 344);
  LOBYTE(v7.LowPart) = 0;
  v8 = a2;
  v9 = *(_WORD *)(a1 + 8);
  if ( v6 )
  {
    if ( (v9 & 1) != 0 )
      *(_WORD *)(a1 + 8) = v9 & 0xFFFE;
    v10 = v6 - a2;
    if ( v10 <= 0 )
      v11 = 1LL;
    else
      v11 = 10000LL * v10;
    v12 = v11 + MEMORY[0xFFFFF78000000008];
    v7.QuadPart = -v11;
    *(LARGE_INTEGER *)(a1 + 160) = v7;
    *v3 = v12;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v14 = (*(_BYTE *)(a1 + 8) & 8) == 0;
    *(_QWORD *)(a1 + 152) = UnbiasedInterruptTime;
    v15 = 1;
    if ( v14 )
      v15 = 100;
    LOBYTE(v9) = KeSetTimerEx((PKTIMER)(a1 + 248), v7, v15, (PKDPC)(a1 + 184));
  }
  else if ( (v9 & 1) == 0 )
  {
    *(_WORD *)(a1 + 8) = v9 | 1;
    LOBYTE(v9) = KeCancelTimer((PKTIMER)(a1 + 248));
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 8) != 0 )
    LOBYTE(v9) = McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (a1 - (__int64)TimerTable) / 408,
                   (*(unsigned __int16 *)(a1 + 8) >> 3) & 1,
                   1,
                   HIDWORD(KeGetPcr()[1].LockArray),
                   (a1 - (__int64)TimerTable) / 408,
                   v8,
                   *v5,
                   v4,
                   *v3,
                   v7.QuadPart,
                   (*(_WORD *)(a1 + 8) & 8) != 0);
  return v9;
}
