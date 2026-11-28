/*
 * XREFs of PciDisconnectDevice @ 0x1C00043B0
 * Callers:
 *     PciProbeForRequirements @ 0x1C00040C0 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x1C00041F0 (PciUpdateHardware.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0004CB0 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_Remove @ 0x1C00105C0 (PciDevice_Remove.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0018050 (PciEarlyRestoreExecuteRestore.c)
 *     PciConfigureIdeController @ 0x1C00225C4 (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x1C0026540 (PciAccessRom.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00485F0 (PciDevice_DeviceEnumerated.c)
 *     PciConfigureBusNumbers @ 0x1C004EE4C (PciConfigureBusNumbers.c)
 *     PciApplyInitialHacks @ 0x1C0055130 (PciApplyInitialHacks.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0055B10 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C00616A0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0061D98 (PciAttemptDeviceReset.c)
 * Callees:
 *     ExpressPortObffDisable @ 0x1C000499C (ExpressPortObffDisable.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006E8C (WPP_RECORDER_SF_DD.c)
 *     PciCfgpSaveData @ 0x1C001120C (PciCfgpSaveData.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     PciDisableSriovDecodes @ 0x1C0027518 (PciDisableSriovDecodes.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  int v3; // edx
  unsigned int v4; // r14d
  unsigned int v5; // esi
  __int64 v6; // rbp
  __int16 CurrentProcessorNumber; // r13
  __int16 v8; // cx
  __int16 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int v12; // edx
  __int64 v13; // rax
  int v14; // r13d
  __int64 v15; // rbp
  int v16; // ebx
  KIRQL v17; // r12
  _DWORD *v18; // r8
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // cx
  bool v21; // zf
  __int64 v22; // rax
  __int64 v23; // rbp
  int v24; // esi
  __int16 v25; // r12
  unsigned __int16 v26; // r13
  unsigned int v27; // r8d
  __int16 v28; // r9
  __int64 v29; // rbx
  __int64 InterruptTimePrecise; // rax
  unsigned int v31; // edx
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v35[2]; // [rsp+48h] [rbp-50h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  KIRQL v37; // [rsp+A0h] [rbp+8h]
  KIRQL v38; // [rsp+A0h] [rbp+8h]
  unsigned __int16 v39; // [rsp+A8h] [rbp+10h] BYREF
  HANDLE CurrentThreadId; // [rsp+B0h] [rbp+18h] BYREF
  HANDLE CurrentProcessId; // [rsp+B8h] [rbp+20h]

  result = *(unsigned int *)(a1 + 1400);
  v39 = 0;
  if ( (result & 0x400) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v3 = *(_DWORD *)(a1 + 32) & 0x1F;
      LOBYTE(v3) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v3,
        6,
        14,
        (__int64)&WPP_73613b36c3ae3450f641cc8daeb8aeb3_Traceguids,
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
    }
    v4 = -1;
    v5 = 0;
    if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
    {
      v6 = *(_QWORD *)(a1 + 80);
      v34 = 0LL;
      if ( v6 )
      {
        CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
        CurrentProcessId = PsGetCurrentProcessId();
        CurrentThreadId = PsGetCurrentThreadId();
        v37 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 8));
        v5 = *(_DWORD *)(v6 + 36);
        v8 = (__int16)CurrentProcessId;
        v9 = (__int16)CurrentThreadId;
        if ( v5
          && (v4 = (v5 - 1) % PciCfgAccessLogSize, v10 = *(_QWORD *)(v6 + 40) + 48LL * v4, (*(_DWORD *)v10 & 2) != 0)
          && (*(_DWORD *)v10 & 1) != 0
          && *(_WORD *)(v10 + 4) == CurrentProcessorNumber
          && *(_WORD *)(v10 + 6) == (_WORD)CurrentProcessId
          && *(_WORD *)(v10 + 8) == (_WORD)CurrentThreadId
          && *(void **)(v10 + 40) == retaddr )
        {
          v11 = KeQueryInterruptTimePrecise(&v34);
          ++*(_DWORD *)(v10 + 20);
          *(_QWORD *)(v10 + 32) = v11;
          v5 = *(_DWORD *)(v6 + 36) - 1;
        }
        else
        {
          v12 = v5 % PciCfgAccessLogSize;
          *(_DWORD *)(v6 + 36) = v5 + 1;
          v4 = v12;
          v10 = *(_QWORD *)(v6 + 40) + 48LL * v12;
          *(_WORD *)(v10 + 6) = v8;
          *(_DWORD *)v10 = 3;
          *(_DWORD *)(v10 + 10) = 131076;
          *(_QWORD *)(v10 + 40) = retaddr;
          *(_WORD *)(v10 + 4) = CurrentProcessorNumber;
          *(_WORD *)(v10 + 8) = v9;
          v13 = KeQueryInterruptTimePrecise(&v34);
          *(_QWORD *)(v10 + 24) = v13;
          *(_QWORD *)(v10 + 32) = v13;
          *(_DWORD *)(v10 + 20) = 1;
        }
        *(_DWORD *)v10 &= ~4u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 8));
        KeLowerIrql(v37);
      }
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                          + 32LL))(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
            *(unsigned int *)(a1 + 28),
            *(unsigned int *)(a1 + 32),
            &v39,
            4,
            2);
    if ( v4 != -1 )
    {
      v15 = *(_QWORD *)(a1 + 80);
      v16 = v39;
      v17 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 8));
      if ( *(_DWORD *)(v15 + 36) - v5 <= PciCfgAccessLogSize )
      {
        v18 = (_DWORD *)(*(_QWORD *)(v15 + 40) + 48LL * v4);
        *v18 |= 4u;
        v18[4] = v16;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v15 + 8));
      KeLowerIrql(v17);
    }
    if ( v14 != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 1uLL);
    v19 = v39;
    *(_WORD *)(a1 + 66) = v39;
    v20 = v19 & 0xFBFC | 0x400;
    v21 = (*(_BYTE *)(a1 + 1400) & 4) == 0;
    v39 = v20;
    if ( v21 )
    {
      v20 &= ~4u;
      v39 = v20;
    }
    v22 = *(_QWORD *)(a1 + 200);
    if ( v22 )
    {
      if ( *(_BYTE *)(v22 + 388) )
      {
        PciDisableSriovDecodes(a1);
        v22 = *(_QWORD *)(a1 + 200);
      }
      ExpressPortObffDisable(v22);
      LOBYTE(v20) = v39;
    }
    v23 = *(_QWORD *)(a1 + 80);
    v24 = (unsigned __int8)v20 | (HIBYTE(v39) << 8);
    v35[0] = 0LL;
    LODWORD(CurrentThreadId) = v24;
    if ( v23 )
    {
      v25 = KeGetCurrentProcessorNumberEx(0LL);
      v26 = (unsigned __int16)PsGetCurrentProcessId();
      CurrentProcessId = PsGetCurrentThreadId();
      v38 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 + 8));
      v27 = *(_DWORD *)(v23 + 36);
      v28 = (__int16)CurrentProcessId;
      if ( v27
        && (v29 = *(_QWORD *)(v23 + 40) + 48LL * ((v27 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v29 & 2) != 0)
        && (*(_DWORD *)v29 & 1) == 0
        && *(_WORD *)(v29 + 4) == v25
        && *(_WORD *)(v29 + 6) == v26
        && *(_WORD *)(v29 + 8) == (_WORD)CurrentProcessId
        && *(void **)(v29 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v35);
        ++*(_DWORD *)(v29 + 20);
        *(_QWORD *)(v29 + 32) = InterruptTimePrecise;
        PciCfgpSaveData(v29, &CurrentThreadId);
      }
      else
      {
        v31 = v27 % PciCfgAccessLogSize;
        *(_DWORD *)(v23 + 36) = v27 + 1;
        v32 = *(_QWORD *)(v23 + 40) + 48LL * v31;
        *(_DWORD *)v32 = 2;
        *(_DWORD *)(v32 + 10) = 131076;
        *(_QWORD *)(v32 + 40) = retaddr;
        *(_WORD *)(v32 + 4) = v25;
        *(_WORD *)(v32 + 6) = v26;
        *(_WORD *)(v32 + 8) = v28;
        v33 = KeQueryInterruptTimePrecise(v35);
        *(_DWORD *)v32 |= 4u;
        *(_QWORD *)(v32 + 24) = v33;
        *(_QWORD *)(v32 + 32) = v33;
        *(_DWORD *)(v32 + 20) = 1;
        *(_DWORD *)(v32 + 16) = v24;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v23 + 8));
      KeLowerIrql(v38);
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                             + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               &v39,
               4,
               2);
    if ( (_DWORD)result != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
