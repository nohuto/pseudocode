/*
 * XREFs of PciReadConfigRaw @ 0x1C0008820
 * Callers:
 *     PciPreScanDisconnectDevice @ 0x1C0005F38 (PciPreScanDisconnectDevice.c)
 *     PciReadHeaderTypeRaw @ 0x1C00069D4 (PciReadHeaderTypeRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C00070A0 (PciFindCapOffsetRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0007820 (PciSetPowerStateRaw.c)
 *     PciReadBusNumsRaw @ 0x1C0008798 (PciReadBusNumsRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000C290 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C000D4E0 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C000D574 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C000D630 (PciIsDeviceSlotImplementedRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C000D6E4 (PciFindExtCapOffsetRaw.c)
 *     PciReadExpressDeviceTypeRaw @ 0x1C000D7A0 (PciReadExpressDeviceTypeRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000DCF0 (PciTryEnableBridgeARIRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C00104A0 (PciSriovBusNumbersRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C00111D4 (PciIsDeviceMultifunction.c)
 *     PciDisableBridgeARIRaw @ 0x1C001B830 (PciDisableBridgeARIRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C001B8C0 (PciFindIntelTbVsecCallback.c)
 *     PciReadNextARIFunctionRaw @ 0x1C001B8FC (PciReadNextARIFunctionRaw.c)
 *     PciPreScanProbeDeviceBars @ 0x1C00447D4 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanSubtree @ 0x1C00448C0 (PciPreScanSubtree.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0044E34 (PciPreScanIsDeviceCritical.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciReadConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  int v6; // ebp
  ULONG_PTR v7; // rbx
  unsigned __int8 *v8; // r15
  unsigned int v9; // r12d
  int v10; // r13d
  __int64 v11; // rsi
  char v12; // r14
  int v13; // edi
  __int64 v14; // rcx
  __int16 CurrentProcessorNumber; // r15
  unsigned __int16 CurrentProcessId; // r13
  unsigned int v17; // r9d
  unsigned int v18; // r12d
  unsigned __int16 v19; // r8
  __int64 v20; // rdi
  __int64 v21; // rax
  unsigned int v22; // r14d
  unsigned int v23; // eax
  unsigned int v24; // edi
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  KIRQL v29; // r15
  _DWORD *v30; // r8
  __int64 InterruptTimePrecise; // rax
  KIRQL v32; // [rsp+40h] [rbp-58h]
  KIRQL v33; // [rsp+40h] [rbp-58h]
  int v34; // [rsp+44h] [rbp-54h]
  unsigned __int16 CurrentThreadId; // [rsp+48h] [rbp-50h]
  _QWORD v36[9]; // [rsp+50h] [rbp-48h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v6 = 0;
  v7 = a3;
  v8 = a4;
  v9 = -1;
  v10 = 0;
  v11 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = 0;
    v13 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
    v32 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v14 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v11 = v14 - 16;
        if ( *(_DWORD *)(v14 + 16) == v13 )
          break;
        v14 = *(_QWORD *)v14;
        if ( (__int64 *)v14 == &PciCfgAccessLogListHead )
          goto LABEL_7;
      }
      v12 = 1;
    }
LABEL_7:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v32);
    v36[0] = 0LL;
    if ( !v12 )
      v11 = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v33 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v17 = *(_DWORD *)(v11 + 36);
      v34 = v17;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( PciCfgAccessLogSize == 100 )
          v9 = v18 % 0x64;
        else
          v9 = v18 % PciCfgAccessLogSize;
        v19 = CurrentThreadId;
        v20 = *(_QWORD *)(v11 + 40) + 48LL * v9;
        if ( (*(_DWORD *)v20 & 2) != 0
          && (*(_DWORD *)v20 & 1) != 0
          && *(_WORD *)(v20 + 4) == CurrentProcessorNumber
          && *(_WORD *)(v20 + 6) == CurrentProcessId
          && *(_WORD *)(v20 + 8) == CurrentThreadId
          && *(void **)(v20 + 40) == retaddr )
        {
          InterruptTimePrecise = KeQueryInterruptTimePrecise(v36);
          ++*(_DWORD *)(v20 + 20);
          *(_QWORD *)(v20 + 32) = InterruptTimePrecise;
          v10 = *(_DWORD *)(v11 + 36) - 1;
LABEL_22:
          *(_DWORD *)v20 &= ~4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
          KeLowerIrql(v33);
          v8 = a4;
          goto LABEL_23;
        }
      }
      else
      {
        v19 = CurrentThreadId;
      }
      if ( PciCfgAccessLogSize == 100 )
        v9 = v17 % 0x64;
      else
        v9 = v17 % PciCfgAccessLogSize;
      v20 = *(_QWORD *)(v11 + 40) + 48LL * v9;
      *(_DWORD *)(v11 + 36) = v17 + 1;
      *(_WORD *)(v20 + 10) = BugCheckParameter3;
      *(_WORD *)(v20 + 12) = a6;
      *(_DWORD *)v20 = 3;
      *(_QWORD *)(v20 + 40) = retaddr;
      *(_WORD *)(v20 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v20 + 6) = CurrentProcessId;
      *(_WORD *)(v20 + 8) = v19;
      v21 = KeQueryInterruptTimePrecise(v36);
      v10 = v34;
      *(_QWORD *)(v20 + 24) = v21;
      *(_QWORD *)(v20 + 32) = v21;
      *(_DWORD *)(v20 + 20) = 1;
      goto LABEL_22;
    }
  }
LABEL_23:
  v22 = a2;
  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          a2,
          (unsigned int)v7,
          v8,
          BugCheckParameter3,
          a6);
  v24 = v23;
  if ( v11 && v9 != -1 )
  {
    if ( v8 && v23 )
    {
      if ( v23 >= 4 )
        v23 = 4;
      v25 = 0;
      v26 = v23;
      do
      {
        v27 = *v8++;
        v28 = v27 << v25;
        v25 += 8;
        v6 |= v28;
        --v26;
      }
      while ( v26 );
    }
    v29 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
    if ( *(_DWORD *)(v11 + 36) - v10 <= (unsigned int)PciCfgAccessLogSize )
    {
      v30 = (_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL * v9);
      *v30 |= 4u;
      v30[4] = v6;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
    KeLowerIrql(v29);
    v22 = a2;
  }
  if ( v24 != a6 )
    KeBugCheckEx(0xC0u, v22, v7, BugCheckParameter3, 1uLL);
}
