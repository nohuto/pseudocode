/*
 * XREFs of IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C015A8E4
 * Callers:
 *     IppTimeout @ 0x1C000D160 (IppTimeout.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C015AFFC (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C000DFF8 (RtlUpdateNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppEphemeralLoopbackAddressSetStartOrContinueTimer(_DWORD *a1, int a2)
{
  int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // r10d
  int v6; // r11d

  if ( a1[12] < 0x1Eu )
  {
    if ( a1[8] )
    {
      v3 = a2 + 60;
      if ( !v3 )
        v3 = 1;
    }
    else
    {
      v3 = 0;
    }
  }
  else
  {
    v3 = 1;
    a1[13] |= 1u;
    if ( a2 != -1 )
      v3 = a2 + 1;
  }
  if ( RtlUpdateNextExpirationTick(a1 + 10, v3) )
  {
    if ( v6 )
      IppTimerUpdateNextExpirationTick(v5, v4);
  }
}
