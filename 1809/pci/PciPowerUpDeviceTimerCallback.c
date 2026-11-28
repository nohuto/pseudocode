/*
 * XREFs of PciPowerUpDeviceTimerCallback @ 0x1C000B480
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0001C3C (PciDevice_RetireD0Irp.c)
 * Callees:
 *     PciPowerUpDevice @ 0x1C0001398 (PciPowerUpDevice.c)
 *     PciEnablePme @ 0x1C000230C (PciEnablePme.c)
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0009410 (WPP_RECORDER_SF_qDD.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd @ 0x1C000BA3C (WPP_RECORDER_SF_qDDDDDDDDDDDDd.c)
 *     WPP_RECORDER_SF_qDDi @ 0x1C000BCAC (WPP_RECORDER_SF_qDDi.c)
 *     WPP_RECORDER_SF_qDDii @ 0x1C000BDC4 (WPP_RECORDER_SF_qDDii.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C000BF00 (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     PciDisablePme @ 0x1C0017108 (PciDisablePme.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C0017384 (PciStallBetweenPmcsrWrites.c)
 */

void __fastcall PciPowerUpDeviceTimerCallback(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 InterruptTimePrecise; // rax
  __int64 v5; // r8
  char v6; // bl
  int SlotIdData; // r12d
  int v8; // ebx
  int v9; // r8d
  unsigned __int16 v10; // r9
  int v11; // ebx
  int v12; // r8d
  __int64 v13; // rdx
  KIRQL v14; // di
  int v15; // r8d
  PIRP v16; // rax
  __int64 v17; // [rsp+40h] [rbp-B8h]
  __int64 v18; // [rsp+48h] [rbp-B0h]
  int v19; // [rsp+50h] [rbp-A8h]
  int v20; // [rsp+58h] [rbp-A0h]
  int v21; // [rsp+60h] [rbp-98h]
  int v22; // [rsp+68h] [rbp-90h]
  int v23; // [rsp+70h] [rbp-88h]
  int v24; // [rsp+78h] [rbp-80h]
  int v25; // [rsp+80h] [rbp-78h]
  int v26; // [rsp+88h] [rbp-70h]
  int v27; // [rsp+90h] [rbp-68h]
  int v28; // [rsp+A0h] [rbp-58h]
  _BYTE v29[8]; // [rsp+A8h] [rbp-50h] BYREF
  PIRP Irp; // [rsp+B0h] [rbp-48h]
  unsigned __int16 v31; // [rsp+B8h] [rbp-40h] BYREF
  unsigned __int16 v32; // [rsp+BAh] [rbp-3Eh]
  unsigned __int8 v33; // [rsp+BCh] [rbp-3Ch]
  unsigned __int16 v34; // [rsp+C0h] [rbp-38h]
  unsigned __int16 v35; // [rsp+C2h] [rbp-36h]

  Irp = *(PIRP *)(a2 + 1064);
  v28 = *(_DWORD *)(a2 + 1032);
  v3 = 10 * PciPowerDelayTable[4 * v28 - 4];
  InterruptTimePrecise = KeQueryInterruptTimePrecise(v29);
  v5 = *(_QWORD *)(a2 + 1296);
  if ( v5 && InterruptTimePrecise - v5 < (unsigned __int64)v3 )
  {
    v18 = InterruptTimePrecise;
    WPP_RECORDER_SF_qDDii(
      *(_QWORD *)(*(_QWORD *)(a2 + 80) + 808LL),
      *(_DWORD *)(a2 + 28) & 0x1F,
      v5,
      InterruptTimePrecise);
  }
  v6 = 0;
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a2 + 80), *(_DWORD *)(a2 + 28), (__int64)&v31);
  if ( SlotIdData < 0 || !PciIsSameDevice(a2, (__int64)&v31) )
  {
    v27 = SlotIdData;
    v26 = v35;
    v25 = v34;
    v24 = v33;
    v23 = v32;
    v22 = v31;
    v21 = *(unsigned __int16 *)(a2 + 42);
    v20 = *(unsigned __int16 *)(a2 + 40);
    v19 = *(unsigned __int8 *)(a2 + 36);
    LODWORD(v18) = *(unsigned __int16 *)(a2 + 34);
    WPP_RECORDER_SF_qDDDDDDDDDDDDd(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 808LL), v35, v33, v32);
    SlotIdData = -1073741810;
    if ( *(_DWORD *)(a2 + 1032) != 1 )
      PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 80), 1);
    if ( (*(_QWORD *)(a2 + 1336) & 0x8000000000LL) == 0 )
      goto LABEL_25;
    PcipSurpriseRemoveAndReenumerateSelf(a2, 0LL);
    v6 = 1;
  }
  if ( SlotIdData < 0 )
  {
LABEL_24:
    if ( v6 )
    {
LABEL_26:
      v16 = Irp;
      *(_QWORD *)(a2 + 1064) = 0LL;
      v16->IoStatus.Status = SlotIdData;
      IofCompleteRequest(v16, 0);
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 1336), 0xFFFFFFFFFFFFDFFFuLL);
      if ( (unsigned int)(v28 - 2) <= 1 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 80), 2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 96), 0LL, 0x20u);
      return;
    }
LABEL_25:
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 80) + 232LL), BusRelations);
    goto LABEL_26;
  }
  if ( (*(_DWORD *)(a2 + 1336) & 0x2000LL) != 0 )
  {
    PciDisablePme(a2);
    if ( (*(_QWORD *)(a2 + 1352) & 0x8000000000000LL) != 0
      && (unsigned int)PciStallBetweenPmcsrWrites(a2) == -1073741608 )
    {
      v8 = *(_DWORD *)(a2 + 28);
      v17 = KeQueryInterruptTimePrecise(v29);
      WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 808LL), (unsigned __int8)v8 >> 5, v9, 18);
      if ( !(unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1056), -100000LL, 0LL, 0LL) )
        return;
      v10 = 19;
      goto LABEL_16;
    }
  }
  SlotIdData = PciPowerUpDevice(a2);
  if ( SlotIdData != -1073741608 )
  {
    *(_QWORD *)(a2 + 1304) = MEMORY[0xFFFFF78000000008];
    if ( SlotIdData >= 0 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1320));
      if ( *(_QWORD *)(a2 + 1072) )
        PciEnablePme(a2, v13, v15);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1320), v14);
      goto LABEL_26;
    }
    goto LABEL_24;
  }
  v11 = *(_DWORD *)(a2 + 28);
  v17 = KeQueryInterruptTimePrecise(v29);
  WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 808LL), (unsigned __int8)v11 >> 5, v12, 20);
  if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1056), -10 * *(_DWORD *)(a2 + 1044), 0LL, 0LL) )
  {
    v10 = 21;
LABEL_16:
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(*(_QWORD *)(a2 + 80) + 808LL),
      2u,
      6u,
      v10,
      (__int64)&WPP_be1a2b9ab1823de344e46f8b6d3fc818_Traceguids,
      a2,
      *(_DWORD *)(a2 + 28) & 0x1F,
      (*(_DWORD *)(a2 + 28) >> 5) & 7,
      v17,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24,
      v25,
      v26,
      v27);
  }
}
