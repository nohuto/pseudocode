/*
 * XREFs of IppTimerReschedule @ 0x1C0064D84
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006D7DC (IppCommitSetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppTimerPowerStateChangeHandler @ 0x1C009F4B8 (IppTimerPowerStateChangeHandler.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 */

BOOLEAN __fastcall IppTimerReschedule(int a1, char a2, int a3)
{
  char v3; // bp
  BOOLEAN result; // al
  char v6; // di
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  char v10; // [rsp+80h] [rbp+18h]

  v3 = IppTimerNextExpirationInterruptTime;
  result = 0;
  v6 = a1;
  v10 = 0;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - a1 <= 0 )
      v7 = 1LL;
    else
      v7 = 5000000LL * (unsigned int)IppTimerNextExpirationTick - MEMORY[0xFFFFF78000000008];
    v8 = v7 + MEMORY[0xFFFFF78000000008];
    v9 = -v7;
    IppTimerNextExpirationInterruptTime = v8;
    if ( v9 > 0 )
      v9 = -1LL;
    v10 = v9;
    IppTimerLastSetDueTime = v9;
    IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    result = KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v9, 0, &IppTimeoutDpc);
  }
  else if ( !IppTimerStopped )
  {
    IppTimerStopped = 1;
    result = KeCancelTimer(&IppTimer);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
    return McTemplateK0qqqqqxxiq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             a2,
             a3,
             0,
             HIDWORD(KeGetPcr()[1].LockArray),
             0,
             v6,
             IppTimerNextExpirationTick,
             v3,
             IppTimerNextExpirationInterruptTime,
             v10,
             a2);
  return result;
}
