/*
 * XREFs of PciFindDeviceInTree @ 0x1C00351A4
 * Callers:
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C000283C (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindDeviceInTree(__int64 a1, __int64 *a2, _DWORD *a3)
{
  unsigned int v6; // esi
  _QWORD *i; // rdi
  __int64 j; // rbx
  __int64 k; // rax

  *a2 = 0LL;
  *a3 = 0;
  v6 = -1073741823;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  for ( i = PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
    {
      KeWaitForSingleObject((PVOID)(j + 120), Executive, 0, 0, 0LL);
      for ( k = *(_QWORD *)(j + 104); k; k = *(_QWORD *)(k + 88) )
      {
        if ( *(_QWORD *)(k + 64) == a1 )
        {
          v6 = 0;
          *a3 = *(_DWORD *)(k + 28);
          *a2 = j;
          break;
        }
      }
      KeSetEvent((PRKEVENT)(j + 120), 0, 0);
      if ( !v6 )
        break;
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  return v6;
}
