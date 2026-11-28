/*
 * XREFs of PciCheckDevicePresence @ 0x1C0064CDC
 * Callers:
 *     PciDevicePresentInterface_DevicePresent @ 0x1C0064E10 (PciDevicePresentInterface_DevicePresent.c)
 *     PciDevicePresentInterface_DevicePresentEx @ 0x1C0064E70 (PciDevicePresentInterface_DevicePresentEx.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C00054F4 (PciNextBusInSegment.c)
 *     PciDevicePresentOnBus @ 0x1C0064E88 (PciDevicePresentOnBus.c)
 */

char __fastcall PciCheckDevicePresence(__int64 a1, _DWORD *a2)
{
  char v2; // bp
  int v5; // ebx
  _QWORD *i; // rbx
  _QWORD *j; // rsi

  v2 = 0;
  if ( !a2 )
    return 0;
  if ( *a2 < 0x18u )
    return 0;
  v5 = a2[1];
  if ( (v5 & 0xC) == 0 || (v5 & 3) != 0 && (v5 & 4) == 0 || (v5 & 0x18) == 0x10 )
    return 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  if ( (v5 & 0x60) != 0 )
  {
    if ( a1 )
      v2 = PciDevicePresentOnBus(*(_QWORD *)(a1 + 144), a1, a2);
  }
  else
  {
    for ( i = PciSegmentList; i; i = (_QWORD *)*i )
    {
      for ( j = (_QWORD *)i[2]; j; j = (_QWORD *)PciNextBusInSegment(j) )
      {
        v2 = PciDevicePresentOnBus(j, 0LL, a2);
        if ( v2 )
          goto LABEL_15;
      }
    }
  }
LABEL_15:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
