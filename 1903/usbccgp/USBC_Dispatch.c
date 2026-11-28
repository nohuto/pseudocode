/*
 * XREFs of USBC_Dispatch @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017F0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchFdoQueryPower @ 0x1C0003420 (DispatchFdoQueryPower.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     DispatchFdoSetPower @ 0x1C00048B0 (DispatchFdoSetPower.c)
 *     UsbcCompleteIrp @ 0x1C0004D50 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qcqLL @ 0x1C0004E40 (WPP_RECORDER_SF_qcqLL.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0006180 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     UsbcForwardIrp @ 0x1C0006660 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_D @ 0x1C00104FC (WPP_RECORDER_SF_D_ea_1C00104FC.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0010600 (WPP_RECORDER_SF_qdd_ea_1C0010600.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C001085C (DispatchFdoInternalDeviceControl.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001236C (WPP_RECORDER_SF_qD_ea_1C001236C.c)
 *     DispatchFdoWaitWake @ 0x1C00145CC (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C0014718 (DispatchPdoWaitWake.c)
 *     USBC_PnP @ 0x1C0021040 (USBC_PnP.c)
 *     USBC_SystemControl @ 0x1C0028C04 (USBC_SystemControl.c)
 *     USBC_Create @ 0x1C0029600 (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C0029644 (USBC_DeviceControl.c)
 */

__int64 __fastcall USBC_Dispatch(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  void *v5; // rsi
  int MajorFunction; // edi
  int MinorFunction; // eax
  __int64 v8; // r15
  __int64 v9; // r13
  unsigned __int32 Power; // edi
  int v11; // edx
  char *PoolWithTag; // rax
  int v13; // edx
  char *v14; // r14
  _QWORD *v15; // r14
  _QWORD *v16; // rcx
  unsigned __int64 v17; // r8
  void *v18; // rcx
  _IO_STACK_LOCATION *v19; // rdi
  int v20; // edx
  int v21; // edx
  int v22; // edx
  struct _IO_REMOVE_LOCK *v23; // rcx
  int v24; // edx
  _QWORD *v25; // r15
  unsigned int Options; // eax
  int v27; // r9d
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // r9
  int RemlockSize; // [rsp+20h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+68h] [rbp-60h] BYREF
  char v35; // [rsp+D0h] [rbp+8h]
  char v36; // [rsp+D8h] [rbp+10h]
  char v37; // [rsp+E0h] [rbp+18h]
  int v38; // [rsp+E8h] [rbp+20h]

  v35 = a1;
  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v36 = 0;
  v5 = (void *)(v2 + 8);
  MajorFunction = CurrentStackLocation->MajorFunction;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v38 = MinorFunction;
  v37 = *(_BYTE *)(v2 + 4);
  if ( v37 )
  {
    v8 = v2 + 8;
    v9 = 0LL;
LABEL_9:
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), a2, File, 1u, 0x20u) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_q(
          WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
          v11,
          1,
          10,
          (__int64)&WPP_7aed94c50eb13c56b6bbe7bc20420442_Traceguids,
          (char)a2);
      }
      if ( MajorFunction == 22 && v38 )
        PoStartNextPowerIrp(a2);
      Power = -1073741738;
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = -1073741738;
      IofCompleteRequest(a2, 0);
      goto LABEL_86;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_QWORD *)(PoolWithTag + 4) = 0LL;
      *(_QWORD *)(PoolWithTag + 12) = 0LL;
      *((_DWORD *)PoolWithTag + 5) = 0;
      *((_QWORD *)PoolWithTag + 3) = 1148219977LL;
      *(_DWORD *)PoolWithTag = 1801678668;
      *((_QWORD *)PoolWithTag + 4) = a2;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 248), &LockHandle);
      v15 = v14 + 8;
      v16 = *(_QWORD **)(v8 + 240);
      if ( *v16 != v8 + 232 )
        goto LABEL_74;
      v15[1] = v16;
      *v15 = v8 + 232;
      *v16 = v15;
      *(_QWORD *)(v8 + 240) = v15;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v13) = 5;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v8 + 1368),
        v13,
        9,
        11,
        (__int64)&WPP_7aed94c50eb13c56b6bbe7bc20420442_Traceguids,
        v35,
        MajorFunction,
        v38);
    }
    v17 = 0x1C0000000uLL;
    switch ( MajorFunction )
    {
      case 0:
        Power = USBC_Create(v2, a2);
        goto LABEL_86;
      case 2:
        if ( *(_BYTE *)(v2 + 4) )
        {
          Power = UsbcForwardIrp(v2 + 8, *(_QWORD *)(v2 + 48), a2);
        }
        else
        {
          Power = -1073741637;
          UsbcCompleteIrp(*(_QWORD *)(v2 + 240), 3221225659LL, a2);
        }
        goto LABEL_86;
      case 14:
        Power = USBC_DeviceControl(v2, a2);
        goto LABEL_86;
      case 15:
        v18 = (void *)(v2 + 8);
        if ( *(_BYTE *)(v2 + 4) )
          Power = DispatchFdoInternalDeviceControl(v18, a2);
        else
          Power = DispatchPdoInternalDeviceControl(v18, a2);
        goto LABEL_86;
      case 22:
        v19 = a2->Tail.Overlay.CurrentStackLocation;
        if ( *(_BYTE *)(v2 + 4) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v13) = 4;
            WPP_RECORDER_SF_qcqLL(
              *(_QWORD *)(v2 + 1376),
              v13,
              0xC0000000,
              13,
              RemlockSize,
              *(_QWORD *)(v2 + 40),
              v19->MinorFunction,
              (char)a2,
              *(_DWORD *)(v2 + 20),
              *(_DWORD *)(v2 + 12));
            v19 = a2->Tail.Overlay.CurrentStackLocation;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                LOBYTE(v20) = 5;
                WPP_RECORDER_SF_q(
                  *(_QWORD *)(v2 + 1376),
                  v20,
                  3,
                  10,
                  (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
                  (char)a2);
              }
            }
          }
          if ( !*(_DWORD *)(v2 + 20) )
          {
            PoStartNextPowerIrp(a2);
            ++a2->CurrentLocation;
            ++a2->Tail.Overlay.CurrentStackLocation;
            Power = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 48), a2);
            UsbcReleaseRemoveLock(v5, a2);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 208), a2, 0x20u);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v21) = 4;
              WPP_RECORDER_SF_q(
                *(_QWORD *)(v2 + 1376),
                v21,
                3,
                11,
                (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
                (char)a2);
            }
            goto LABEL_86;
          }
          v22 = v19->MinorFunction;
          if ( v19->MinorFunction )
          {
            if ( v19->MinorFunction == 2 )
            {
              Power = DispatchFdoSetPower(v5, a2);
            }
            else
            {
              if ( v19->MinorFunction != 3 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v22) = 4;
                  WPP_RECORDER_SF_D(
                    *(_QWORD *)(v2 + 1376),
                    v22,
                    3,
                    12,
                    (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
                    v19->MinorFunction);
                }
                PoStartNextPowerIrp(a2);
                ++a2->CurrentLocation;
                ++a2->Tail.Overlay.CurrentStackLocation;
                Power = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 48), a2);
                UsbcReleaseRemoveLock(v5, a2);
                v23 = (struct _IO_REMOVE_LOCK *)(v2 + 208);
                goto LABEL_70;
              }
              Power = DispatchFdoQueryPower(v5, a2);
            }
          }
          else
          {
            Power = DispatchFdoWaitWake(v5, a2);
          }
LABEL_86:
          if ( v36 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 308), 0xFFFFFFFF) == 1 )
            KeSetEvent((PRKEVENT)(v9 + 312), 0, 0);
          return Power;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 4;
          WPP_RECORDER_SF_qcqLL(
            *(_QWORD *)(v2 + 400),
            v13,
            0xC0000000,
            14,
            RemlockSize,
            *(_QWORD *)(v2 + 232),
            v19->MinorFunction,
            (char)a2,
            *(_DWORD *)(v2 + 28),
            *(_DWORD *)(v2 + 24));
          v19 = a2->Tail.Overlay.CurrentStackLocation;
        }
        v24 = v19->MinorFunction;
        v25 = *(_QWORD **)(v2 + 240);
        switch ( v19->MinorFunction )
        {
          case 0u:
            Power = DispatchPdoWaitWake(v2 + 8, a2);
            goto LABEL_65;
          case 1u:
            goto LABEL_52;
          case 2u:
            Power = DispatchPdoSetPower((PVOID)(v2 + 8));
            if ( Power == 259 )
              goto LABEL_86;
LABEL_53:
            PoStartNextPowerIrp(a2);
LABEL_65:
            if ( Power == 259 )
              goto LABEL_86;
            a2->IoStatus.Status = Power;
            IofCompleteRequest(a2, 0);
            memset(&v34, 0, sizeof(v34));
            KeAcquireInStackQueuedSpinLock(v25 + 31, &v34);
            v28 = (_QWORD *)v25[29];
            if ( v28 == v25 + 29 )
            {
LABEL_69:
              KeReleaseInStackQueuedSpinLock(&v34);
              v23 = (struct _IO_REMOVE_LOCK *)(v25 + 25);
LABEL_70:
              IoReleaseRemoveLockEx(v23, a2, 0x20u);
              goto LABEL_86;
            }
            while ( 1 )
            {
              v29 = (_QWORD *)*v28;
              if ( (_IRP *)v28[3] == a2 )
                break;
              v28 = (_QWORD *)*v28;
              if ( v29 == v25 + 29 )
                goto LABEL_69;
            }
            if ( (_QWORD *)v29[1] == v28 )
            {
              v30 = (_QWORD *)v28[1];
              if ( (_QWORD *)*v30 == v28 )
              {
                *v30 = v29;
                v29[1] = v30;
                ExFreePoolWithTag(v28 - 1, 0x43627355u);
                goto LABEL_69;
              }
            }
LABEL_74:
            __fastfail(3u);
        }
        if ( v19->MinorFunction != 3 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v24) = 4;
            WPP_RECORDER_SF_qD(
              v25[171],
              v24,
              3,
              40,
              (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
              (char)a2,
              v19->MinorFunction);
          }
LABEL_52:
          Power = a2->IoStatus.Status;
          goto LABEL_53;
        }
        Options = v19->Parameters.Create.Options;
        if ( Options )
        {
          if ( Options != 1 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_61;
          v27 = 39;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_61:
            Power = 0;
            PoStartNextPowerIrp(a2);
            goto LABEL_65;
          }
          v27 = 38;
        }
        WPP_RECORDER_SF_qqL(
          *(_QWORD *)(v2 + 400),
          v24,
          v17,
          v27,
          RemlockSize,
          *(_QWORD *)(v2 + 232),
          (char)a2,
          v19->Parameters.Read.ByteOffset.LowPart);
        goto LABEL_61;
      case 23:
        Power = USBC_SystemControl(v2, a2);
        goto LABEL_86;
      case 27:
        Power = USBC_PnP(v2, a2);
        goto LABEL_86;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 2;
          WPP_RECORDER_SF_D(
            *(_QWORD *)(v8 + 1368),
            v13,
            9,
            12,
            (__int64)&WPP_7aed94c50eb13c56b6bbe7bc20420442_Traceguids,
            MajorFunction);
        }
        if ( v37 )
        {
          Power = UsbcForwardIrp(v8, *(_QWORD *)(v8 + 40), a2);
        }
        else
        {
          Power = -1073741637;
          UsbcCompleteIrp(v8, 3221225659LL, a2);
        }
        goto LABEL_86;
    }
  }
  v8 = *(_QWORD *)(v2 + 240);
  v9 = v2 + 8;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 316));
  if ( *(_DWORD *)(v2 + 28) != 10 )
  {
    v36 = 1;
    goto LABEL_9;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 316));
  if ( MajorFunction == 22 && MinorFunction )
    PoStartNextPowerIrp(a2);
  Power = -1073741738;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = -1073741738;
  IofCompleteRequest(a2, 0);
  return Power;
}
