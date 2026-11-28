/*
 * XREFs of IppResetMulticastTimer @ 0x1C009A474
 * Callers:
 *     IppReconnectMulticastAddress @ 0x1C0098AC0 (IppReconnectMulticastAddress.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C0099928 (IppModifyMulticastGroupUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0099CDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0191C90 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C006A91C (TtStartTimerEx.c)
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
 */

void __fastcall IppResetMulticastTimer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, char a6)
{
  __int64 v6; // rbx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  unsigned int started; // eax
  unsigned int v12; // eax

  v6 = *(_QWORD *)(a3 + 8);
  v9 = *(_QWORD *)a2;
  v10 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_QWORD *)a2 == a2 )
    goto LABEL_2;
  v12 = 0;
  if ( (unsigned int)(*(_DWORD *)(a2 + 20) - v10) <= 0x7FFFFFFF )
    v12 = *(_DWORD *)(a2 + 20) - v10;
  if ( v12 > a4 && !a6 )
  {
    if ( v9 != a2 )
    {
      TtStopTimer(a1);
LABEL_3:
      if ( !a5 && (*(_BYTE *)(v6 + 402) & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 144));
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(v6 + 744),
          (PIO_WORKITEM_ROUTINE)IppMulticastWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v6);
        *(_BYTE *)(v6 + 402) |= 4u;
      }
      started = TtStartTimerEx(a1, a2, v10, a5);
      if ( started )
        IppTimerUpdateNextExpirationTick(v10, started);
      return;
    }
LABEL_2:
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
    goto LABEL_3;
  }
}
