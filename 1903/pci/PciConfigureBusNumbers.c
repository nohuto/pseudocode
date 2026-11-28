/*
 * XREFs of PciConfigureBusNumbers @ 0x1C00380E0
 * Callers:
 *     PciProcessBus @ 0x1C0037A28 (PciProcessBus.c)
 * Callees:
 *     PciMaximumBusNumbersToCapture @ 0x1C0001A14 (PciMaximumBusNumbersToCapture.c)
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciCanDisableDevice @ 0x1C0016DB4 (PciCanDisableDevice.c)
 *     PciPreScanBus @ 0x1C0049D90 (PciPreScanBus.c)
 *     PciCaptureBusNumbers @ 0x1C0058B08 (PciCaptureBusNumbers.c)
 *     PciFindLargestBusNumberGap @ 0x1C0058C98 (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C0058D24 (PciUpdateAncestorSubordinateBuses.c)
 */

void __fastcall PciConfigureBusNumbers(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // bp
  char v4; // r14
  unsigned __int8 v5; // si
  unsigned __int8 v6; // al
  __int64 v7; // rdx
  __int64 v8; // rax
  ULONG v9; // edi
  __int64 v10; // rcx
  __int64 i; // rdi
  unsigned __int8 LargestBusNumberGap; // al
  _RTL_BITMAP *v13; // rcx
  unsigned __int8 v14; // si
  char v15; // [rsp+70h] [rbp+8h] BYREF
  char v16; // [rsp+78h] [rbp+10h] BYREF

  RtlClearBits(
    (PRTL_BITMAP)(a1 + 304),
    (unsigned __int8)*(_DWORD *)(a1 + 292) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 296) - (unsigned __int8)*(_DWORD *)(a1 + 292));
  RtlClearBits(
    (PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL),
    (unsigned __int8)*(_DWORD *)(a1 + 292) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 296) - (unsigned __int8)*(_DWORD *)(a1 + 292));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v2 = *(_QWORD *)(a1 + 152);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( v2 )
  {
    do
    {
      if ( *(_BYTE *)(v2 + 48) )
      {
        v8 = *(_QWORD *)(v2 + 1384);
        if ( (v8 & 0x100) != 0 )
        {
          ++v3;
          if ( (v8 & 2) != 0 )
          {
            v9 = *(unsigned __int8 *)(v2 + 1072);
            RtlSetBits((PRTL_BITMAP)(a1 + 304), v9, *(unsigned __int8 *)(v2 + 1073) - v9 + 1);
            RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v9);
            ++v4;
          }
          else
          {
            v15 = 0;
            PciWriteDeviceConfig(v2, (__int64)&v15, 0x18u, 1);
            PciWriteDeviceConfig(v2, (__int64)&v15, 0x19u, 1);
            PciWriteDeviceConfig(v2, (__int64)&v15, 0x1Au, 1);
            if ( (unsigned int)PciCanDisableDevice(v2) != 2 )
              PciDisconnectDevice(v10);
          }
        }
      }
      v2 = *(_QWORD *)(v2 + 136);
    }
    while ( v2 );
    v2 = *(_QWORD *)(a1 + 152);
  }
  for ( ; v2; v2 = *(_QWORD *)(v2 + 136) )
  {
    if ( (*(_DWORD *)(v2 + 1384) & 0x100LL) != 0 )
    {
      v6 = PciMaximumBusNumbersToCapture(v2);
      if ( v6 > v5 )
        v5 = v6;
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 )
    PciCaptureBusNumbers(a1, v5);
  if ( v3 != v4 )
  {
    if ( v4 || v5 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 136) )
      {
        if ( *(_BYTE *)(i + 48) )
        {
          if ( (*(_DWORD *)(i + 1384) & 0x102) == 0x100LL )
          {
            LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v16);
            if ( LargestBusNumberGap )
            {
              v13 = (_RTL_BITMAP *)(*(_QWORD *)(i + 120) + 80LL);
              v14 = v16 + (LargestBusNumberGap >> 1);
              *(_BYTE *)(i + 1072) = v14;
              *(_BYTE *)(i + 1073) = v14;
              RtlSetBit(v13, v14);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(i + 128) + 304LL), v14);
              _InterlockedOr64((volatile signed __int64 *)(i + 1384), 2uLL);
              if ( v14 > (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 296) )
                PciUpdateAncestorSubordinateBuses(a1, v14);
            }
          }
        }
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      LOBYTE(v7) = 1;
      PciPreScanBus(a1, v7);
    }
  }
}
