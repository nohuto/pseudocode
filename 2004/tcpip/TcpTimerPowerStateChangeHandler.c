/*
 * XREFs of TcpTimerPowerStateChangeHandler @ 0x1C008E1F0
 * Callers:
 *     TcpPowerStateChangeHandler @ 0x1C008E1A8 (TcpPowerStateChangeHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpTimerReschedule @ 0x1C003224C (TcpTimerReschedule.c)
 */

void __fastcall TcpTimerPowerStateChangeHandler(int a1)
{
  KIRQL v1; // si
  unsigned int v2; // edi
  ULONG ActiveProcessorCount; // ebp
  __int64 v4; // r14
  KSPIN_LOCK *v5; // rbx
  unsigned __int64 MicrosecondCount; // rax

  if ( a1 == 1 )
  {
    v1 = KfRaiseIrql(2u);
    v2 = 0;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount )
    {
      v4 = 0LL;
      do
      {
        v5 = (KSPIN_LOCK *)((char *)TimerTable + v4);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)((char *)TimerTable + v4));
        MicrosecondCount = TcpQueryMicrosecondCount(v2, 1);
        TcpTimerReschedule((__int64)v5, MicrosecondCount / 0x3E8);
        KeReleaseSpinLockFromDpcLevel(v5);
        ++v2;
        v4 += 408LL;
      }
      while ( v2 < ActiveProcessorCount );
    }
    KeLowerIrql(v1);
  }
}
