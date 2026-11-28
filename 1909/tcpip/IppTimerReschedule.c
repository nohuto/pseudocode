/*
 * XREFs of IppTimerReschedule @ 0x1C006E4D8
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0020484 (IppCommitSetAllRouteParameters.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppTimeout @ 0x1C006D4D0 (IppTimeout.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppTimerPowerStateChangeHandler @ 0x1C0086118 (IppTimerPowerStateChangeHandler.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq @ 0x1C0142D1C (McTemplateK0qqqqqxxiq.c)
 */

void __fastcall IppTimerReschedule(int a1, char a2, int a3)
{
  char v3; // bp
  __int64 v4; // rbx
  char v6; // di
  __int64 v7; // rbx
  __int64 v8; // rax

  v3 = IppTimerNextExpirationInterruptTime;
  LOBYTE(v4) = 0;
  v6 = a1;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - a1 <= 0 )
      v7 = 1LL;
    else
      v7 = 5000000LL * (unsigned int)IppTimerNextExpirationTick - MEMORY[0xFFFFF78000000008];
    v8 = v7 + MEMORY[0xFFFFF78000000008];
    v4 = -v7;
    IppTimerNextExpirationInterruptTime = v8;
    if ( v4 > 0 )
      v4 = -1LL;
    IppTimerLastSetDueTime = v4;
    IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v4, 0, &IppTimeoutDpc);
  }
  else if ( !IppTimerStopped )
  {
    IppTimerStopped = 1;
    KeCancelTimer(&IppTimer);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 8) != 0 )
    McTemplateK0qqqqqxxiq(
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
      v4,
      a2);
}
