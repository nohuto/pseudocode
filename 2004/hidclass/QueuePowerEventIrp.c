/*
 * XREFs of QueuePowerEventIrp @ 0x1C000F880
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueuePowerEventIrp(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  KIRQL v6; // dl
  PVOID v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned int v11; // ebx

  v2 = (KSPIN_LOCK *)(a1 + 304);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 304));
  _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PowerEventCancelRoutine);
  v6 = v5;
  if ( *(_BYTE *)(a2 + 68) )
  {
    v11 = _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) != 0 ? 0xC000001D : 0;
LABEL_8:
    v9 = v11 + 259;
    goto LABEL_4;
  }
  v7 = *(PVOID *)(a1 + 296);
  if ( v7 && v7 != MmBadPointer )
  {
    v11 = _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) != 0 ? 0xBFFFFEFE : 0;
    goto LABEL_8;
  }
  *(_QWORD *)(a1 + 296) = a2;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = 259;
  *(_BYTE *)(v8 + 3) |= 1u;
LABEL_4:
  KeReleaseSpinLock(v2, v6);
  return v9;
}
