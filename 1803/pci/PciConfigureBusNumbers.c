/*
 * XREFs of PciConfigureBusNumbers @ 0x1C0046760
 * Callers:
 *     PciProcessBus @ 0x1C004663C (PciProcessBus.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciMaximumBusNumbersToCapture @ 0x1C0009580 (PciMaximumBusNumbersToCapture.c)
 *     PciCanDisableDevice @ 0x1C001601C (PciCanDisableDevice.c)
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 *     PciCaptureBusNumbers @ 0x1C005127C (PciCaptureBusNumbers.c)
 *     PciFindLargestBusNumberGap @ 0x1C00513E4 (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C005145C (PciUpdateAncestorSubordinateBuses.c)
 */

void __fastcall PciConfigureBusNumbers(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // bp
  char v4; // r14
  unsigned __int8 v5; // si
  unsigned __int8 v6; // al
  __int64 v7; // rax
  ULONG v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 i; // rdi
  unsigned __int8 LargestBusNumberGap; // al
  _RTL_BITMAP *v15; // rcx
  unsigned __int8 v16; // si
  char v17; // [rsp+70h] [rbp+8h] BYREF
  char v18; // [rsp+78h] [rbp+10h] BYREF

  RtlClearBits(
    (PRTL_BITMAP)(a1 + 256),
    (unsigned __int8)*(_DWORD *)(a1 + 244) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 248) - (unsigned __int8)*(_DWORD *)(a1 + 244));
  RtlClearBits(
    (PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL),
    (unsigned __int8)*(_DWORD *)(a1 + 244) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 248) - (unsigned __int8)*(_DWORD *)(a1 + 244));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  v2 = *(_QWORD *)(a1 + 104);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( v2 )
  {
    do
    {
      if ( *(_BYTE *)(v2 + 44) )
      {
        v7 = *(_QWORD *)(v2 + 1328);
        if ( (v7 & 0x100) != 0 )
        {
          ++v3;
          if ( (v7 & 2) != 0 )
          {
            v8 = *(unsigned __int8 *)(v2 + 1024);
            RtlSetBits((PRTL_BITMAP)(a1 + 256), v8, *(unsigned __int8 *)(v2 + 1025) - v8 + 1);
            RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), v8);
            ++v4;
          }
          else
          {
            v17 = 0;
            PciWriteDeviceConfig(v2, (__int64)&v17, 0x18u, 1);
            PciWriteDeviceConfig(v2, (__int64)&v17, 0x19u, 1);
            PciWriteDeviceConfig(v2, (__int64)&v17, 0x1Au, 1);
            if ( (unsigned int)PciCanDisableDevice(v2) != 2 )
              PciDisconnectDevice(v9);
          }
        }
      }
      v2 = *(_QWORD *)(v2 + 88);
    }
    while ( v2 );
    v2 = *(_QWORD *)(a1 + 104);
  }
  for ( ; v2; v2 = *(_QWORD *)(v2 + 88) )
  {
    if ( (*(_DWORD *)(v2 + 1328) & 0x100LL) != 0 )
    {
      v6 = PciMaximumBusNumbersToCapture(v2);
      if ( v6 > v5 )
        v5 = v6;
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 )
    PciCaptureBusNumbers(a1, v5);
  if ( v3 != v4 )
  {
    if ( v4 || v5 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
      for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(_BYTE *)(i + 44) )
        {
          if ( (*(_DWORD *)(i + 1328) & 0x102) == 0x100LL )
          {
            LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v18);
            if ( LargestBusNumberGap )
            {
              v15 = (_RTL_BITMAP *)(*(_QWORD *)(i + 72) + 80LL);
              v16 = v18 + (LargestBusNumberGap >> 1);
              *(_BYTE *)(i + 1024) = v16;
              *(_BYTE *)(i + 1025) = v16;
              RtlSetBit(v15, v16);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(i + 80) + 256LL), v16);
              _InterlockedOr64((volatile signed __int64 *)(i + 1328), 2uLL);
              if ( v16 > (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 248) )
                PciUpdateAncestorSubordinateBuses(a1, v16);
            }
          }
        }
      }
    }
    else
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
      LOBYTE(v10) = 1;
      PciPreScanBus(a1, v10, v11, v12);
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
  }
}
