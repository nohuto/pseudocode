/*
 * XREFs of PciWriteConfigRaw @ 0x1C000EE50
 * Callers:
 *     PciPreScanDisconnectDevice @ 0x1C00062F8 (PciPreScanDisconnectDevice.c)
 *     PciSetPowerStateRaw @ 0x1C0007BE0 (PciSetPowerStateRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000C650 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000E034 (PciTryEnableBridgeARIRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0010730 (PciSriovBusNumbersRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C001A6A0 (PciDisableBridgeARIRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C001A7E4 (PciWriteBusNumsRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C001A874 (PciWriteCommandRegisterRaw.c)
 * Callees:
 *     PciCfgpSaveData @ 0x1C0010BF8 (PciCfgpSaveData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int BugCheckParameter3,
        unsigned int a6)
{
  ULONG_PTR v6; // rbx
  __int64 v7; // r13
  __int64 v9; // rdi
  int v10; // esi
  char v11; // bp
  KIRQL v12; // r14
  __int64 v13; // rcx
  __int64 v15; // r14
  unsigned int v16; // eax
  int v17; // ecx
  __int64 v18; // r8
  int v19; // ebp
  unsigned __int8 *v20; // rdx
  int v21; // eax
  int v22; // eax
  unsigned int v23; // r8d
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned __int16 v26; // r9
  __int16 v27; // r10
  __int16 v28; // r11
  __int64 v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 result; // rax
  __int64 InterruptTimePrecise; // rax
  int v35; // [rsp+40h] [rbp-68h] BYREF
  HANDLE CurrentThreadId; // [rsp+48h] [rbp-60h]
  HANDLE CurrentProcessId; // [rsp+50h] [rbp-58h]
  _QWORD v38[10]; // [rsp+58h] [rbp-50h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+C0h] [rbp+18h]
  KIRQL v44; // [rsp+D8h] [rbp+30h]

  v6 = a3;
  v7 = a1;
  v9 = 0LL;
  v10 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
  v11 = 0;
  v12 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  v13 = PciCfgAccessLogListHead;
  if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
  {
    while ( 1 )
    {
      v9 = v13 - 16;
      if ( *(_DWORD *)(v13 + 16) == v10 )
        break;
      v13 = *(_QWORD *)v13;
      if ( (__int64 *)v13 == &PciCfgAccessLogListHead )
        goto LABEL_6;
    }
    v11 = 1;
  }
LABEL_6:
  KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
  KeLowerIrql(v12);
  v15 = 0LL;
  if ( v11 )
    v15 = v9;
  if ( a4 && a6 )
  {
    if ( a6 >= 4 )
      v16 = 4;
    else
      v16 = a6;
    v17 = 0;
    v18 = v16;
    v19 = 0;
    v20 = a4;
    do
    {
      v21 = *v20++;
      v22 = v21 << v17;
      v17 += 8;
      v19 |= v22;
      --v18;
    }
    while ( v18 );
  }
  else
  {
    v19 = 0;
  }
  v35 = v19;
  v38[0] = 0LL;
  if ( v15 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = PsGetCurrentProcessId();
    CurrentThreadId = PsGetCurrentThreadId();
    v44 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 8));
    v23 = *(_DWORD *)(v15 + 36);
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( PciCfgAccessLogSize == 100 )
        v25 = v24 % 0x64;
      else
        v25 = v24 % PciCfgAccessLogSize;
      v26 = CurrentProcessorNumber;
      v27 = (__int16)CurrentProcessId;
      v28 = (__int16)CurrentThreadId;
      v29 = *(_QWORD *)(v15 + 40) + 48LL * v25;
      if ( (*(_DWORD *)v29 & 2) != 0
        && (*(_DWORD *)v29 & 1) == 0
        && *(_DWORD *)(v29 + 4) == __PAIR32__((unsigned __int16)CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v29 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v29 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v38);
        ++*(_DWORD *)(v29 + 20);
        *(_QWORD *)(v29 + 32) = InterruptTimePrecise;
        PciCfgpSaveData(v29, &v35);
LABEL_26:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v15 + 8));
        KeLowerIrql(v44);
        v7 = a1;
        goto LABEL_27;
      }
    }
    else
    {
      v26 = CurrentProcessorNumber;
      v27 = (__int16)CurrentProcessId;
      v28 = (__int16)CurrentThreadId;
    }
    if ( PciCfgAccessLogSize == 100 )
      v30 = v23 % 0x64;
    else
      v30 = v23 % PciCfgAccessLogSize;
    v31 = *(_QWORD *)(v15 + 40) + 48 * v30;
    *(_DWORD *)(v15 + 36) = v23 + 1;
    *(_DWORD *)v31 = 2;
    *(_WORD *)(v31 + 10) = BugCheckParameter3;
    *(_WORD *)(v31 + 12) = a6;
    *(_QWORD *)(v31 + 40) = retaddr;
    *(_WORD *)(v31 + 4) = v26;
    *(_WORD *)(v31 + 6) = v27;
    *(_WORD *)(v31 + 8) = v28;
    v32 = KeQueryInterruptTimePrecise(v38);
    *(_DWORD *)v31 |= 4u;
    *(_QWORD *)(v31 + 24) = v32;
    *(_QWORD *)(v31 + 32) = v32;
    *(_DWORD *)(v31 + 20) = 1;
    *(_DWORD *)(v31 + 16) = v19;
    goto LABEL_26;
  }
LABEL_27:
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(v7 + 40))(
             *(_QWORD *)(v7 + 8),
             a2,
             (unsigned int)v6,
             a4,
             BugCheckParameter3,
             a6);
  if ( (_DWORD)result != a6 )
    KeBugCheckEx(0xC0u, a2, v6, BugCheckParameter3, 0LL);
  return result;
}
