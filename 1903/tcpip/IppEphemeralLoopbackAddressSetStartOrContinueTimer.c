/*
 * XREFs of IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D2A94
 * Callers:
 *     IppTimeout @ 0x1C006C640 (IppTimeout.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0187068 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006DC7C (RtlUpdateNextExpirationTick.c)
 */

void __fastcall IppEphemeralLoopbackAddressSetStartOrContinueTimer(_DWORD *a1, int a2)
{
  int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // r10d
  int v6; // r11d

  if ( a1[12] >= 0x1Eu )
  {
    v3 = 1;
    a1[13] |= 1u;
    if ( a2 != -1 )
      v3 = a2 + 1;
  }
  else if ( a1[8] )
  {
    v3 = a2 + 60;
    if ( !v3 )
      v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  if ( RtlUpdateNextExpirationTick(a1 + 10, v3) )
  {
    if ( v6 )
      IppTimerUpdateNextExpirationTick(v5, v4);
  }
}
