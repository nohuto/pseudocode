/*
 * XREFs of IppResetMulticastTimer @ 0x1C00A6CA0
 * Callers:
 *     IppReconnectMulticastAddress @ 0x1C00A62FC (IppReconnectMulticastAddress.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0190408 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 */

void __fastcall IppResetMulticastTimer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, char a6)
{
  __int64 v6; // rdi
  unsigned __int64 v9; // rbp
  __int64 v10; // r8
  int v11; // ecx
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rax
  _QWORD *v16; // rcx

  v6 = *(_QWORD *)(a3 + 8);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_QWORD *)a2 == a2 )
  {
    v10 = *(_QWORD *)(a3 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v10
                                      + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
  }
  else
  {
    v14 = 0;
    if ( (unsigned int)(*(_DWORD *)(a2 + 20) - v9) <= 0x7FFFFFFF )
      v14 = *(_DWORD *)(a2 + 20) - v9;
    if ( v14 <= a4 || a6 )
      return;
    TtStopTimer(a1, (__int64 *)a2);
  }
  if ( !a5 && (*(_BYTE *)(v6 + 402) & 4) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v6 + 144), 1u);
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(v6 + 744),
      (PIO_WORKITEM_ROUTINE)IppMulticastWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v6);
    *(_BYTE *)(v6 + 402) |= 4u;
  }
  v11 = *(_DWORD *)(a2 + 16);
  v12 = a5 + v9;
  if ( !(a5 + (_DWORD)v9) )
    v12 = 1;
  v13 = v12;
  if ( !v12 )
    v13 = 1;
  *(_DWORD *)(a2 + 20) = v13;
  if ( v11 && v13 - v11 >= 0 )
  {
LABEL_14:
    v12 = 0;
LABEL_15:
    if ( v12 )
      IppTimerUpdateNextExpirationTick(v9, v12);
    return;
  }
  if ( a5 )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
      RtlResumeTimerWheel(a1, (unsigned int)v9);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
      goto LABEL_15;
    goto LABEL_14;
  }
  *(_DWORD *)(a2 + 16) = 0;
  v15 = a1 + 8 * ((unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7);
  v16 = *(_QWORD **)(v15 + 8);
  if ( *v16 != v15 )
    __fastfail(3u);
  *(_QWORD *)a2 = v15;
  *(_QWORD *)(a2 + 8) = v16;
  *v16 = a2;
  *(_QWORD *)(v15 + 8) = a2;
}
