/*
 * XREFs of PciVerifierEnsureTreeConsistancy @ 0x1C002139C
 * Callers:
 *     PciVerifierProfileChangeCallback @ 0x1C0062A40 (PciVerifierProfileChangeCallback.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciNextBusInSegment @ 0x1C0005264 (PciNextBusInSegment.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000B588 (PciVerifierRetrieveFailureData.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

void PciVerifierEnsureTreeConsistancy()
{
  _QWORD *i; // rsi
  __int64 BusInSegment; // rdi
  __int64 j; // rbx
  char v3; // cl
  unsigned int v4; // r9d
  _DWORD *FailureData; // rax
  _BYTE v6[80]; // [rsp+40h] [rbp-58h] BYREF

  memset(v6, 0, 0x48uLL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = PciSegmentList; i; i = (_QWORD *)*i )
  {
    BusInSegment = i[2];
    if ( BusInSegment )
    {
      while ( 2 )
      {
        KeWaitForSingleObject((PVOID)(BusInSegment + 168), Executive, 0, 0, 0LL);
        for ( j = *(_QWORD *)(BusInSegment + 152); j; j = *(_QWORD *)(j + 136) )
        {
          v3 = *(_BYTE *)(j + 48);
          if ( (unsigned __int8)(v3 - 1) <= 1u && (*(_DWORD *)(j + 1384) & 0x100LL) != 0 && *(_DWORD *)(j + 1080) != 4 )
          {
            v4 = 72;
            if ( v3 != 2 )
              v4 = 64;
            PciReadDeviceConfig(j, v6, 0, v4);
            KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue, Executive, 0, 0, 0LL);
            if ( v6[24] != (unsigned __int8)*(_DWORD *)(j + 28)
              || v6[25] != *(_BYTE *)(j + 1072)
              || v6[26] != *(_BYTE *)(j + 1073) )
            {
              FailureData = PciVerifierRetrieveFailureData(1);
              if ( !FailureData )
              {
                KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue, 0, 0);
                KeSetEvent((PRKEVENT)(BusInSegment + 168), 0, 0);
                goto LABEL_22;
              }
              VfFailSystemBIOS(
                246LL,
                1LL,
                (unsigned int)FailureData[1],
                FailureData + 2,
                *((_QWORD *)FailureData + 2),
                "%DevObj",
                *(_QWORD *)(j + 112));
            }
            KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue, 0, 0);
          }
        }
        KeSetEvent((PRKEVENT)(BusInSegment + 168), 0, 0);
        BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
        if ( BusInSegment )
          continue;
        break;
      }
    }
  }
LABEL_22:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
