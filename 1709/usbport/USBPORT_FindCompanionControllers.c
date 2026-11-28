/*
 * XREFs of USBPORT_FindCompanionControllers @ 0x1C0008D20
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00029B8 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C0008C44 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C0009EA4 (USBPORT_FlushRhCallbacks.c)
 * Callees:
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_IsCCForFdo @ 0x1C003C3A8 (USBPORT_IsCCForFdo.c)
 */

unsigned int *__fastcall USBPORT_FindCompanionControllers(__int64 a1, char a2)
{
  unsigned int *v3; // rbp
  unsigned int v5; // ebx
  KIRQL v6; // r15
  _LIST_ENTRY *Flink; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _LIST_ENTRY **p_Blink; // rdi
  unsigned int *PoolWithTag; // rax
  unsigned int *v13; // rdi
  __int64 v14; // rsi
  _LIST_ENTRY *v15; // rax
  _LIST_ENTRY **v16; // rbx
  _LIST_ENTRY *v17; // rcx

  v3 = 0LL;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  Flink = USBPORT_USB1fdoList.Flink;
  if ( USBPORT_USB1fdoList.Flink != &USBPORT_USB1fdoList )
  {
    while ( Flink && Flink != &USBPORT_USB1fdoList )
    {
      p_Blink = &Flink[-330].Blink;
      if ( ((__int64)Flink[-247].Blink & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1, &Flink[-330].Blink) )
        ++v5;
      Flink = p_Blink[659];
    }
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
      v13 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 16 * v5);
        *v13 = v5;
        v14 = 0LL;
        v15 = USBPORT_USB1fdoList.Flink;
        v3 = v13;
        if ( USBPORT_USB1fdoList.Flink != &USBPORT_USB1fdoList )
        {
          while ( v15 && v15 != &USBPORT_USB1fdoList )
          {
            v16 = &v15[-330].Blink;
            if ( ((__int64)v15[-247].Blink & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1, &v15[-330].Blink) )
            {
              v17 = v16[2];
              *(_QWORD *)&v13[2 * v14 + 2] = v17;
              if ( a2 )
                ObfReferenceObject(v17);
              v14 = (unsigned int)(v14 + 1);
            }
            v15 = v16[659];
          }
        }
      }
    }
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v6);
  return v3;
}
