/*
 * XREFs of TcpTimerReschedule @ 0x1C009F044
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C009EF60 (TcpTimerPowerStateChangeHandler.c)
 *     TcpRestartTimer @ 0x1C0141584 (TcpRestartTimer.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2)
{
  __int64 *v2; // rsi
  __int64 v3; // r15
  _DWORD *v4; // r14
  int v6; // ecx
  char v7; // bp
  __int16 v8; // ax
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v13; // zf
  LONG v14; // r8d
  __int64 v16; // [rsp+90h] [rbp+8h]

  v2 = (__int64 *)(a1 + 144);
  v3 = *(_QWORD *)(a1 + 144);
  v4 = (_DWORD *)(a1 + 348);
  LOBYTE(v16) = 0;
  v6 = *(_DWORD *)(a1 + 348);
  v7 = a2;
  v8 = *(_WORD *)(a1 + 8);
  if ( v6 )
  {
    if ( (v8 & 1) != 0 )
      *(_WORD *)(a1 + 8) = v8 & 0xFFFE;
    v9 = v6 - a2;
    if ( v9 > 0 )
      v10 = 10000LL * v9;
    else
      v10 = 1LL;
    v11 = v10 + MEMORY[0xFFFFF78000000008];
    v16 = -v10;
    *(_QWORD *)(a1 + 160) = -v10;
    *v2 = v11;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v13 = (*(_BYTE *)(a1 + 8) & 8) == 0;
    *(_QWORD *)(a1 + 152) = UnbiasedInterruptTime;
    v14 = 1;
    if ( v13 )
      v14 = 100;
    LOBYTE(v8) = KeSetTimerEx((PKTIMER)(a1 + 248), (LARGE_INTEGER)-v10, v14, (PKDPC)(a1 + 184));
  }
  else if ( (v8 & 1) == 0 )
  {
    *(_WORD *)(a1 + 8) = v8 | 1;
    LOBYTE(v8) = KeCancelTimer((PKTIMER)(a1 + 248));
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
    LOBYTE(v8) = McTemplateK0qqqqqxxiq(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (a1 - (__int64)TimerTable) / 408,
                   (*(unsigned __int16 *)(a1 + 8) >> 3) & 1,
                   1,
                   HIDWORD(KeGetPcr()[1].LockArray),
                   (a1 - (__int64)TimerTable) / 408,
                   v7,
                   *v4,
                   v3,
                   *v2,
                   v16,
                   (*(_WORD *)(a1 + 8) & 8) != 0);
  return v8;
}
