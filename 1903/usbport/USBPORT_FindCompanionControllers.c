/*
 * XREFs of USBPORT_FindCompanionControllers @ 0x1C0009260
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002814 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C0009184 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C0020C80 (USBPORT_FlushRhCallbacks.c)
 * Callees:
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_IsCCForFdo @ 0x1C003F0FC (USBPORT_IsCCForFdo.c)
 */

unsigned int *__fastcall USBPORT_FindCompanionControllers(__int64 a1, char a2)
{
  unsigned int *v3; // rbp
  unsigned int v5; // edi
  _LIST_ENTRY *Flink; // rbx
  KIRQL v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int *PoolWithTag; // rax
  unsigned int *v12; // r14
  _LIST_ENTRY *v13; // rbx
  __int64 v14; // rsi
  _LIST_ENTRY *Blink; // rcx

  v3 = 0LL;
  v5 = 0;
  Flink = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  if ( USBPORT_USB1fdoList.Flink != &USBPORT_USB1fdoList )
    Flink = USBPORT_USB1fdoList.Flink;
  while ( Flink && Flink != &USBPORT_USB1fdoList )
  {
    if ( ((__int64)Flink[-247].Blink & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1) )
      ++v5;
    Flink = Flink->Flink;
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 16) = 0LL;
    v3 = 0LL;
    *(_DWORD *)v9 = 1382245222;
    *(_QWORD *)(v9 + 8) = v5;
    *(_QWORD *)(v9 + 24) = a1;
  }
  if ( v5 )
  {
    v3 = 0LL;
    if ( 16 * v5 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(NonPagedPoolNx, 16 * v5, 0x70627375u);
      v12 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 16 * v5);
        v13 = 0LL;
        *v12 = v5;
        v14 = 0LL;
        v3 = v12;
        if ( USBPORT_USB1fdoList.Flink != &USBPORT_USB1fdoList )
          v13 = USBPORT_USB1fdoList.Flink;
        while ( v13 && v13 != &USBPORT_USB1fdoList )
        {
          if ( ((__int64)v13[-247].Blink & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1) )
          {
            Blink = v13[-329].Blink;
            *(_QWORD *)&v12[2 * v14 + 2] = Blink;
            if ( a2 )
              ObfReferenceObject(Blink);
            v14 = (unsigned int)(v14 + 1);
          }
          v13 = v13->Flink;
        }
      }
    }
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v7);
  return v3;
}
