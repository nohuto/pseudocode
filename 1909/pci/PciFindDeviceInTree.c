/*
 * XREFs of PciFindDeviceInTree @ 0x1C0039900
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0005264 (PciNextBusInSegment.c)
 */

void __fastcall PciFindDeviceInTree(__int64 a1, __int64 *a2, _DWORD *a3)
{
  int v6; // ebp
  _QWORD *i; // rdi
  __int64 j; // rbx
  __int64 k; // rax

  *a2 = 0LL;
  *a3 = 0;
  v6 = -1073741823;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(j + 152); k; k = *(_QWORD *)(k + 136) )
      {
        if ( *(_QWORD *)(k + 112) == a1 )
        {
          v6 = 0;
          *a3 = *(_DWORD *)(k + 32);
          *a2 = j;
          break;
        }
      }
      KeSetEvent((PRKEVENT)(j + 168), 0, 0);
      if ( !v6 )
        break;
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
