/*
 * XREFs of PciBus_ConventionalWakeTriggered @ 0x1C0013C9C
 * Callers:
 *     PciBus_CompleteWWPassive @ 0x1C0013BF4 (PciBus_CompleteWWPassive.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciDevice_WakeTriggered @ 0x1C00163DC (PciDevice_WakeTriggered.c)
 */

void __fastcall PciBus_ConventionalWakeTriggered(__int64 a1)
{
  __int64 v2; // rdx
  __int64 i; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  KIRQL v6; // al
  __int64 v7; // rbx
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    if ( *(_DWORD *)(i + 1080) != 2 )
      continue;
    if ( *(_BYTE *)(i + 37) == 6 && *(_BYTE *)(i + 38) == 4 )
    {
      v4 = *(unsigned int *)(a1 + 588);
LABEL_11:
      v5 = i;
      goto LABEL_12;
    }
    v5 = i;
    if ( (*(_DWORD *)(i + 1344) & 0x20000000) == 0 )
    {
      PciReadDeviceConfig(i, &v8, *(unsigned __int8 *)(i + 47) + 4, 2u);
      if ( v8 >= 0 )
      {
        v4 = *(unsigned int *)(a1 + 588);
        if ( (int)v4 >= 0 )
          continue;
      }
      else
      {
        v4 = 0LL;
      }
      goto LABEL_11;
    }
    v4 = *(unsigned int *)(a1 + 588);
LABEL_12:
    LOBYTE(v2) = *(_BYTE *)(a1 + 376);
    PciDevice_WakeTriggered(v5, v2, v4);
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 512));
  v7 = *(_QWORD *)(a1 + 656) & 0x20000LL;
  if ( (*(_QWORD *)(a1 + 656) & 0x20000) != 0 )
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFFFFFFDFFFFuLL);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 512), v6);
  if ( v7 )
    PciBus_PowerDereference((volatile signed __int32 *)a1, 6);
}
