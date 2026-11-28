/*
 * XREFs of PciConfigureBusNumbers @ 0x1C004EE4C
 * Callers:
 *     PciProcessBus @ 0x1C004E70C (PciProcessBus.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C00043B0 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciMaximumBusNumbersToCapture @ 0x1C000DB28 (PciMaximumBusNumbersToCapture.c)
 *     PciCanDisableDevice @ 0x1C001BAC4 (PciCanDisableDevice.c)
 *     PciPreScanBus @ 0x1C004F6C8 (PciPreScanBus.c)
 *     PciCaptureBusNumbers @ 0x1C00604FC (PciCaptureBusNumbers.c)
 *     PciFindLargestBusNumberGap @ 0x1C0060690 (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C0060724 (PciUpdateAncestorSubordinateBuses.c)
 */

void __fastcall PciConfigureBusNumbers(__int64 a1)
{
  _RTL_BITMAP *v1; // r13
  int v2; // eax
  int v4; // edx
  __int64 v5; // rdi
  char v6; // r12
  char v7; // r14
  unsigned __int8 v8; // bp
  __int64 i; // rdi
  unsigned __int8 v10; // al
  unsigned __int8 v11; // dl
  __int64 v12; // rax
  ULONG v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 j; // rdi
  unsigned __int8 LargestBusNumberGap; // al
  _RTL_BITMAP *v18; // rcx
  unsigned __int8 v19; // bp
  __int64 v20; // rdx
  unsigned __int8 v21; // [rsp+70h] [rbp+8h] BYREF
  char v22; // [rsp+78h] [rbp+10h] BYREF

  v1 = (_RTL_BITMAP *)(a1 + 304);
  v2 = *(_DWORD *)(a1 + 296);
  v4 = (unsigned __int8)*(_DWORD *)(a1 + 292);
  v21 = 0;
  RtlClearBits((PRTL_BITMAP)(a1 + 304), v4 + 1, (unsigned __int8)v2 - v4);
  RtlClearBits(
    (PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL),
    (unsigned __int8)*(_DWORD *)(a1 + 292) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 296) - (unsigned __int8)*(_DWORD *)(a1 + 292));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v5 = *(_QWORD *)(a1 + 152);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( v5 )
  {
    do
    {
      if ( *(_BYTE *)(v5 + 48) )
      {
        v12 = *(_QWORD *)(v5 + 1400);
        if ( (v12 & 0x100) != 0 )
        {
          ++v6;
          if ( (v12 & 2) != 0 )
          {
            v13 = *(unsigned __int8 *)(v5 + 1088);
            RtlSetBits(v1, v13, *(unsigned __int8 *)(v5 + 1089) - v13 + 1);
            RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v13);
            ++v7;
          }
          else
          {
            v21 = 0;
            PciWriteDeviceConfig(v5, &v21, 0x18u, 1u);
            PciWriteDeviceConfig(v5, &v21, 0x19u, 1u);
            PciWriteDeviceConfig(v5, &v21, 0x1Au, 1u);
            if ( (unsigned int)PciCanDisableDevice(v5) != 3 )
              PciDisconnectDevice(v15);
          }
        }
      }
      v5 = *(_QWORD *)(v5 + 152);
    }
    while ( v5 );
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_DWORD *)(i + 1400) & 0x100LL) != 0 )
      {
        v10 = PciMaximumBusNumbersToCapture(i);
        v11 = v8;
        if ( v10 > v8 )
          v11 = v10;
        v8 = v11;
      }
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    LOBYTE(v14) = v8;
    PciCaptureBusNumbers(a1, v14);
  }
  if ( v6 != v7 )
  {
    if ( v7 || v8 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      for ( j = *(_QWORD *)(a1 + 152); j; j = *(_QWORD *)(j + 152) )
      {
        if ( *(_BYTE *)(j + 48) )
        {
          if ( (*(_DWORD *)(j + 1400) & 0x102) == 0x100LL )
          {
            v22 = 0;
            LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v22);
            if ( LargestBusNumberGap )
            {
              v18 = (_RTL_BITMAP *)(*(_QWORD *)(j + 136) + 80LL);
              v19 = v22 + (LargestBusNumberGap >> 1);
              *(_BYTE *)(j + 1088) = v19;
              *(_BYTE *)(j + 1089) = v19;
              RtlSetBit(v18, v19);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(j + 144) + 304LL), v19);
              _InterlockedOr64((volatile signed __int64 *)(j + 1400), 2uLL);
              if ( v19 > (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 296) )
              {
                LOBYTE(v20) = v19;
                PciUpdateAncestorSubordinateBuses(a1, v20);
              }
            }
          }
        }
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      LOBYTE(v14) = 1;
      PciPreScanBus(a1, v14);
    }
  }
}
