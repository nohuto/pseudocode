/*
 * XREFs of PciSetConsoleState @ 0x1C0036440
 * Callers:
 *     PciConsoleLockCallback @ 0x1C0036010 (PciConsoleLockCallback.c)
 * Callees:
 *     PciBusAffectedByConsoleLock @ 0x1C0003764 (PciBusAffectedByConsoleLock.c)
 *     PciNextBusInSegment @ 0x1C0005264 (PciNextBusInSegment.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C0016D28 (PciBusShouldBeDisabledByConsoleLock.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C0059324 (PciSetBusDisabledByConsoleLock.c)
 */

void __fastcall PciSetConsoleState(int a1)
{
  _QWORD *v2; // rsi
  __int64 i; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rcx

  if ( a1 != PciConsoleState )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    v2 = PciSegmentList;
    PciConsoleState = a1;
    while ( v2 )
    {
      for ( i = v2[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        if ( PciBusAffectedByConsoleLock(i) )
        {
          LOBYTE(v5) = PciBusShouldBeDisabledByConsoleLock(v4);
          v6 = v5;
          PciSetBusDisabledByConsoleLock(v7, v5);
          if ( !v6 )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(i + 280), BusRelations);
        }
      }
      v2 = (_QWORD *)*v2;
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
  }
}
