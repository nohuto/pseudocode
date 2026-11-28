/*
 * XREFs of PciCfgAccessLog @ 0x1C000A370
 * Callers:
 *     PciSetPowerStateRaw @ 0x1C0007820 (PciSetPowerStateRaw.c)
 *     PciIsDevicePresentRaw @ 0x1C0008CE0 (PciIsDevicePresentRaw.c)
 *     PciReadSlotIdData @ 0x1C00090C0 (PciReadSlotIdData.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000C290 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciBusInterface_SetBusData @ 0x1C000CC20 (PciBusInterface_SetBusData.c)
 *     PciWriteSlotConfig @ 0x1C000D8D0 (PciWriteSlotConfig.c)
 *     PciDevice_ReadConfig @ 0x1C00615C0 (PciDevice_ReadConfig.c)
 *     PciDevice_WriteConfig @ 0x1C00617C0 (PciDevice_WriteConfig.c)
 * Callees:
 *     PciCfgpSaveData @ 0x1C001120C (PciCfgpSaveData.c)
 */

void __fastcall PciCfgAccessLog(__int64 a1, int a2, __int16 a3, __int16 a4, int *a5, __int64 a6, unsigned int *a7)
{
  __int16 CurrentProcessorNumber; // r15
  KIRQL v12; // r13
  unsigned int v13; // r8d
  unsigned int v14; // r15d
  unsigned int v15; // r15d
  __int64 v16; // rsi
  unsigned __int16 v17; // r9
  unsigned __int16 v18; // r10
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rax
  unsigned int v22; // edx
  int v23; // eax
  __int64 InterruptTimePrecise; // rax
  unsigned __int16 CurrentThreadId; // [rsp+20h] [rbp-48h]
  unsigned __int16 CurrentProcessId; // [rsp+28h] [rbp-40h]
  _QWORD v27[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v28; // [rsp+70h] [rbp+8h]

  if ( a1 )
  {
    v27[0] = 0LL;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    v28 = CurrentProcessorNumber;
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v12 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 8));
    v13 = *(_DWORD *)(a1 + 36);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( PciCfgAccessLogSize == 100 )
        v15 = v14 % 0x64;
      else
        v15 = v14 % PciCfgAccessLogSize;
      v16 = *(_QWORD *)(a1 + 40) + 48LL * v15;
      if ( (((unsigned __int8)a2 ^ *(_BYTE *)v16) & 2) == 0 )
      {
        v17 = CurrentProcessId;
        v18 = CurrentThreadId;
        if ( (((unsigned __int8)a2 ^ (unsigned __int8)*(_DWORD *)v16) & 1) == 0
          && *(_WORD *)(v16 + 4) == v28
          && *(_WORD *)(v16 + 6) == CurrentProcessId
          && *(_WORD *)(v16 + 8) == CurrentThreadId
          && *(_QWORD *)(v16 + 40) == a6 )
        {
          InterruptTimePrecise = KeQueryInterruptTimePrecise(v27);
          ++*(_DWORD *)(v16 + 20);
          *(_QWORD *)(v16 + 32) = InterruptTimePrecise;
          LODWORD(InterruptTimePrecise) = *(_DWORD *)(a1 + 36) - 1;
          *a7 = v15;
          a7[1] = InterruptTimePrecise;
          PciCfgpSaveData(v16, a5);
LABEL_16:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 8));
          KeLowerIrql(v12);
          return;
        }
        CurrentProcessorNumber = v28;
LABEL_12:
        if ( PciCfgAccessLogSize == 100 )
          v19 = v13 % 0x64;
        else
          v19 = v13 % PciCfgAccessLogSize;
        v20 = *(_QWORD *)(a1 + 40) + 48 * v19;
        *a7 = v19;
        a7[1] = v13;
        *(_DWORD *)(a1 + 36) = v13 + 1;
        *(_DWORD *)v20 = a2;
        *(_WORD *)(v20 + 10) = a3;
        *(_WORD *)(v20 + 12) = a4;
        *(_QWORD *)(v20 + 40) = a6;
        *(_WORD *)(v20 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v20 + 6) = v17;
        *(_WORD *)(v20 + 8) = v18;
        v21 = KeQueryInterruptTimePrecise(v27);
        v22 = *(_DWORD *)v20 & 0xFFFFFFFB;
        *(_QWORD *)(v20 + 24) = v21;
        *(_QWORD *)(v20 + 32) = v21;
        *(_DWORD *)(v20 + 20) = 1;
        *(_DWORD *)v20 = v22;
        if ( a5 )
        {
          v23 = *a5;
          *(_DWORD *)v20 = v22 | 4;
          *(_DWORD *)(v20 + 16) = v23;
        }
        goto LABEL_16;
      }
      CurrentProcessorNumber = v28;
    }
    v18 = CurrentThreadId;
    v17 = CurrentProcessId;
    goto LABEL_12;
  }
}
