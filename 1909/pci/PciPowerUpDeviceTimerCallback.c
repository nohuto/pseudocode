/*
 * XREFs of PciPowerUpDeviceTimerCallback @ 0x1C000D7B0
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0008928 (PciDevice_RetireD0Irp.c)
 * Callees:
 *     PciPowerUpDevice @ 0x1C000146C (PciPowerUpDevice.c)
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciEnablePme @ 0x1C0008E8C (PciEnablePme.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C000B59C (WPP_RECORDER_SF_qDD.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd @ 0x1C000DE10 (WPP_RECORDER_SF_qDDDDDDDDDDDDd.c)
 *     WPP_RECORDER_SF_qDDi @ 0x1C000E080 (WPP_RECORDER_SF_qDDi.c)
 *     WPP_RECORDER_SF_qDDii @ 0x1C000E198 (WPP_RECORDER_SF_qDDii.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C000E2D4 (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     PciDisablePme @ 0x1C00175E8 (PciDisablePme.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C00178D4 (PciStallBetweenPmcsrWrites.c)
 */

void __fastcall PciPowerUpDeviceTimerCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  _IRP *v3; // r14
  unsigned int v5; // ebx
  __int64 InterruptTimePrecise; // r9
  __int64 v7; // rax
  char v8; // di
  int v9; // ebx
  int v10; // ebx
  int v11; // r8d
  unsigned __int16 v12; // r9
  int v13; // ebx
  int v14; // r8d
  __int64 v15; // rdx
  KIRQL v16; // si
  int v17; // r8d
  __int64 v18; // [rsp+48h] [rbp-59h]
  __int64 v19; // [rsp+50h] [rbp-51h]
  int v20; // [rsp+58h] [rbp-49h]
  int v21; // [rsp+60h] [rbp-41h]
  int v22; // [rsp+68h] [rbp-39h]
  int v23; // [rsp+70h] [rbp-31h]
  int v24; // [rsp+78h] [rbp-29h]
  int v25; // [rsp+80h] [rbp-21h]
  int v26; // [rsp+88h] [rbp-19h]
  int v27; // [rsp+90h] [rbp-11h]
  int v28; // [rsp+98h] [rbp-9h]
  int SlotIdData; // [rsp+A8h] [rbp+7h]
  _BYTE v30[8]; // [rsp+B0h] [rbp+Fh] BYREF
  _IRP *v31; // [rsp+B8h] [rbp+17h]
  __int64 v32; // [rsp+C0h] [rbp+1Fh] BYREF
  int v33; // [rsp+C8h] [rbp+27h]
  __int16 v34; // [rsp+CCh] [rbp+2Bh]

  v2 = *(int *)(a2 + 1080);
  v3 = *(_IRP **)(a2 + 1112);
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v31 = v3;
  v5 = 10 * PciPowerDelayTable[4 * v2 - 4];
  InterruptTimePrecise = KeQueryInterruptTimePrecise(v30);
  v7 = *(_QWORD *)(a2 + 1344);
  if ( v7
    && InterruptTimePrecise - v7 < (unsigned __int64)v5
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v19 = InterruptTimePrecise;
    v18 = *(_QWORD *)(a2 + 1344);
    WPP_RECORDER_SF_qDDii(
      *(_QWORD *)(*(_QWORD *)(a2 + 128) + 856LL),
      (unsigned __int8)*(_DWORD *)(a2 + 32) >> 5,
      *(_DWORD *)(a2 + 32) & 0x1F,
      InterruptTimePrecise);
  }
  v8 = 0;
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a2 + 128), *(_DWORD *)(a2 + 32), (__int64)&v32);
  v9 = SlotIdData;
  if ( SlotIdData < 0 || !PciIsSameDevice(a2, (__int64)&v32) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v28 = SlotIdData;
      v27 = HIWORD(v33);
      v26 = (unsigned __int16)v33;
      v25 = BYTE4(v32);
      v24 = WORD1(v32);
      v23 = (unsigned __int16)v32;
      v22 = *(unsigned __int16 *)(a2 + 46);
      v21 = *(unsigned __int16 *)(a2 + 44);
      v20 = *(unsigned __int8 *)(a2 + 40);
      LODWORD(v19) = *(unsigned __int16 *)(a2 + 38);
      LODWORD(v18) = *(unsigned __int16 *)(a2 + 36);
      WPP_RECORDER_SF_qDDDDDDDDDDDDd(
        *(_QWORD *)(*(_QWORD *)(a2 + 128) + 856LL),
        (unsigned __int16)v33,
        BYTE4(v32),
        WORD1(v32));
      v3 = v31;
    }
    v9 = -1073741810;
    if ( *(_DWORD *)(a2 + 1080) != 1 )
      PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 128), 1);
    if ( (*(_QWORD *)(a2 + 1384) & 0x8000000000LL) == 0 )
      goto LABEL_40;
    PcipSurpriseRemoveAndReenumerateSelf(a2, 0LL);
    v8 = 1;
  }
  if ( v9 < 0 )
  {
LABEL_39:
    if ( v8 )
    {
LABEL_41:
      *(_QWORD *)(a2 + 1112) = 0LL;
      v3->IoStatus.Status = v9;
      IofCompleteRequest(v3, 0);
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 1384), 0xFFFFFFFFFFFFDFFFuLL);
      if ( (unsigned int)(v2 - 2) <= 1 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 128), 2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 144), 0LL, 0x20u);
      return;
    }
LABEL_40:
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 128) + 280LL), BusRelations);
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(a2 + 1384) & 0x2000LL) != 0 )
  {
    PciDisablePme(a2);
    if ( (*(_QWORD *)(a2 + 1408) & 0x8000000000000LL) != 0
      && (unsigned int)PciStallBetweenPmcsrWrites(a2) == -1073741608 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v10 = *(_DWORD *)(a2 + 32);
        v18 = KeQueryInterruptTimePrecise(v30);
        WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 128) + 856LL), (unsigned __int8)v10 >> 5, v11, 18);
      }
      if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1104), -100000LL, 0LL, 0LL)
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v12 = 19;
LABEL_26:
        WPP_RECORDER_SF_qDD(
          *(_QWORD *)(*(_QWORD *)(a2 + 128) + 856LL),
          2u,
          6u,
          v12,
          (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
          a2,
          *(_DWORD *)(a2 + 32) & 0x1F,
          (*(_DWORD *)(a2 + 32) >> 5) & 7,
          v18,
          v19,
          v20,
          v21,
          v22,
          v23,
          v24,
          v25,
          v26,
          v27,
          v28);
        return;
      }
      return;
    }
  }
  v9 = PciPowerUpDevice(a2);
  if ( v9 != -1073741608 )
  {
    *(_QWORD *)(a2 + 1352) = MEMORY[0xFFFFF78000000008];
    if ( v9 >= 0 )
    {
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1368));
      if ( *(_QWORD *)(a2 + 1120) )
        PciEnablePme(a2, v15, v17);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1368), v16);
      goto LABEL_41;
    }
    goto LABEL_39;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v13 = *(_DWORD *)(a2 + 32);
    v18 = KeQueryInterruptTimePrecise(v30);
    WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 128) + 856LL), (unsigned __int8)v13 >> 5, v14, 20);
  }
  if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1104), -10 * *(_DWORD *)(a2 + 1092), 0LL, 0LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v12 = 21;
    goto LABEL_26;
  }
}
