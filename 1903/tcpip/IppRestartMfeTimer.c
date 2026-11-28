/*
 * XREFs of IppRestartMfeTimer @ 0x1C0193A64
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C0192F64 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C006A91C (TtStartTimerEx.c)
 *     IppMillisecondsToTicks @ 0x1C009A5A0 (IppMillisecondsToTicks.c)
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
 */

void __fastcall IppRestartMfeTimer(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  unsigned __int64 v3; // rsi
  int v4; // eax
  unsigned int started; // eax

  if ( !*(_DWORD *)(a1 + 88) )
  {
    v1 = a1 + 64;
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 712LL);
    TtStopTimer(*(_QWORD *)(v2 + 32), (__int64 *)(a1 + 64));
    v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v4 = IppMillisecondsToTicks(0x2BF20u);
    started = TtStartTimerEx(*(_QWORD *)(v2 + 32), v1, v3, v4);
    if ( started )
      IppTimerUpdateNextExpirationTick(v3, started);
  }
}
