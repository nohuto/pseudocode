/*
 * XREFs of USBC_Dispatch @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001730 (DispatchPdoInternalDeviceControl.c)
 *     DispatchFdoQueryPower @ 0x1C0002980 (DispatchFdoQueryPower.c)
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     DispatchFdoSetPower @ 0x1C0003910 (DispatchFdoSetPower.c)
 *     UsbcCompleteIrp @ 0x1C0003BA0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qcqLL @ 0x1C0003C70 (WPP_RECORDER_SF_qcqLL.c)
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0005100 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     UsbcForwardIrp @ 0x1C00055C0 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_D @ 0x1C000E984 (WPP_RECORDER_SF_D_ea_1C000E984.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000EA80 (WPP_RECORDER_SF_qdd_ea_1C000EA80.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000ECB4 (DispatchFdoInternalDeviceControl.c)
 *     WPP_RECORDER_SF_qD @ 0x1C00105F8 (WPP_RECORDER_SF_qD_ea_1C00105F8.c)
 *     DispatchFdoWaitWake @ 0x1C0012694 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C00127B0 (DispatchPdoWaitWake.c)
 *     USBC_PnP @ 0x1C001F0B0 (USBC_PnP.c)
 *     USBC_SystemControl @ 0x1C0024BF8 (USBC_SystemControl.c)
 *     USBC_Create @ 0x1C0026704 (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C0026748 (USBC_DeviceControl.c)
 */

__int64 __fastcall USBC_Dispatch(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v4; // rbp
  int MinorFunction; // r13d
  int MajorFunction; // edi
  void *v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int32 Power; // edi
  int v11; // edx
  int v12; // edx
  int v13; // r8d
  _QWORD *PoolWithTag; // r13
  _QWORD *v15; // r13
  _QWORD *v16; // rcx
  _IO_STACK_LOCATION *v17; // rcx
  int v18; // edx
  _IO_STACK_LOCATION *v19; // rdi
  int v20; // edx
  int v21; // edx
  _IO_STACK_LOCATION *v22; // rdx
  __int64 v23; // r14
  int v24; // r8d
  unsigned int Options; // eax
  int v26; // r9d
  _QWORD *v27; // rax
  _QWORD *v28; // rcx
  _QWORD *v29; // r8
  _QWORD *v30; // r9
  void *v31; // rcx
  int RemlockSize; // [rsp+20h] [rbp-98h]
  int RemlockSizea; // [rsp+20h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+68h] [rbp-50h] BYREF
  char v37; // [rsp+C0h] [rbp+8h]
  char v38; // [rsp+C8h] [rbp+10h]
  char v39; // [rsp+D0h] [rbp+18h]
  char v40; // [rsp+D8h] [rbp+20h]

  v37 = a1;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = *(_QWORD *)(a1 + 64);
  v38 = 0;
  MinorFunction = CurrentStackLocation->MinorFunction;
  MajorFunction = CurrentStackLocation->MajorFunction;
  v7 = (void *)(v4 + 8);
  v40 = CurrentStackLocation->MinorFunction;
  v39 = *(_BYTE *)(v4 + 4);
  if ( v39 )
  {
    v8 = v4 + 8;
    v9 = 0LL;
    goto LABEL_9;
  }
  v9 = v4 + 8;
  v8 = *(_QWORD *)(v4 + 240);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 316));
  if ( *(_DWORD *)(v4 + 28) != 10 )
  {
    v38 = 1;
LABEL_9:
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), a2, File, 1u, 0x20u) < 0 )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_q(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        v11,
        1,
        10,
        (__int64)&WPP_becd29c949e535e2d495960e1cc8580a_Traceguids,
        (char)a2);
      if ( MajorFunction == 22 && MinorFunction )
        PoStartNextPowerIrp(a2);
      Power = -1073741738;
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = -1073741738;
      IofCompleteRequest(a2, 0);
      goto LABEL_77;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      PoolWithTag[3] = 0LL;
      *(_DWORD *)PoolWithTag = 1801678668;
      *((_DWORD *)PoolWithTag + 6) = 1148219977;
      PoolWithTag[4] = a2;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 248), &LockHandle);
      v15 = PoolWithTag + 1;
      v16 = *(_QWORD **)(v8 + 240);
      if ( *v16 != v8 + 232 )
        __fastfail(3u);
      v15[1] = v16;
      *v15 = v8 + 232;
      *v16 = v15;
      *(_QWORD *)(v8 + 240) = v15;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v8 + 1368),
        v12,
        9,
        11,
        (__int64)&WPP_becd29c949e535e2d495960e1cc8580a_Traceguids,
        v37,
        MajorFunction,
        v40);
    }
    if ( MajorFunction == 27 )
    {
      Power = USBC_PnP(v4, a2);
      goto LABEL_77;
    }
    if ( MajorFunction == 15 )
    {
      v31 = (void *)(v4 + 8);
      if ( *(_BYTE *)(v4 + 4) )
        Power = DispatchFdoInternalDeviceControl(v31, a2);
      else
        Power = DispatchPdoInternalDeviceControl(v31, a2);
    }
    else
    {
      if ( !MajorFunction )
      {
        Power = USBC_Create(v4, a2);
        goto LABEL_77;
      }
      if ( MajorFunction != 2 )
      {
        if ( MajorFunction == 14 )
        {
          Power = USBC_DeviceControl(v4, a2);
          goto LABEL_77;
        }
        if ( MajorFunction != 22 )
        {
          if ( MajorFunction == 23 )
          {
            Power = USBC_SystemControl(v4, a2);
          }
          else
          {
            LOBYTE(v12) = 2;
            WPP_RECORDER_SF_D(
              *(_QWORD *)(v8 + 1368),
              v12,
              9,
              12,
              (__int64)&WPP_becd29c949e535e2d495960e1cc8580a_Traceguids,
              MajorFunction);
            if ( v39 )
            {
              Power = UsbcForwardIrp(v8, *(_QWORD *)(v8 + 40), a2);
            }
            else
            {
              Power = -1073741637;
              UsbcCompleteIrp(v8, 3221225659LL, a2);
            }
          }
          goto LABEL_77;
        }
        v17 = a2->Tail.Overlay.CurrentStackLocation;
        if ( *(_BYTE *)(v4 + 4) )
        {
          LOBYTE(v12) = 4;
          WPP_RECORDER_SF_qcqLL(
            *(_QWORD *)(v4 + 1376),
            v12,
            v13,
            13,
            RemlockSize,
            *(_QWORD *)(v4 + 40),
            v17->MinorFunction,
            (char)a2,
            *(_DWORD *)(v4 + 20),
            *(_DWORD *)(v4 + 12));
          v19 = a2->Tail.Overlay.CurrentStackLocation;
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v18) = 5;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(v4 + 1376),
              v18,
              3,
              10,
              (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
              (char)a2);
          }
          if ( *(_DWORD *)(v4 + 20) )
          {
            v21 = v19->MinorFunction;
            if ( v19->MinorFunction )
            {
              if ( v19->MinorFunction == 2 )
              {
                Power = DispatchFdoSetPower(v7, a2);
              }
              else if ( v19->MinorFunction == 3 )
              {
                Power = DispatchFdoQueryPower(v7, a2);
              }
              else
              {
                LOBYTE(v21) = 4;
                WPP_RECORDER_SF_D(
                  *(_QWORD *)(v4 + 1376),
                  v21,
                  3,
                  12,
                  (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
                  v19->MinorFunction);
                PoStartNextPowerIrp(a2);
                ++a2->CurrentLocation;
                ++a2->Tail.Overlay.CurrentStackLocation;
                Power = PoCallDriver(*(PDEVICE_OBJECT *)(v4 + 48), a2);
                UsbcReleaseRemoveLock(v7, a2);
                IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 208), a2, 0x20u);
              }
            }
            else
            {
              Power = DispatchFdoWaitWake(v7, a2);
            }
          }
          else
          {
            PoStartNextPowerIrp(a2);
            ++a2->CurrentLocation;
            ++a2->Tail.Overlay.CurrentStackLocation;
            Power = PoCallDriver(*(PDEVICE_OBJECT *)(v4 + 48), a2);
            UsbcReleaseRemoveLock(v7, a2);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 208), a2, 0x20u);
            LOBYTE(v20) = 4;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(v4 + 1376),
              v20,
              3,
              11,
              (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
              (char)a2);
          }
          goto LABEL_77;
        }
        LOBYTE(v12) = 4;
        WPP_RECORDER_SF_qcqLL(
          *(_QWORD *)(v4 + 400),
          v12,
          v13,
          14,
          RemlockSize,
          *(_QWORD *)(v4 + 232),
          v17->MinorFunction,
          (char)a2,
          *(_DWORD *)(v4 + 28),
          *(_DWORD *)(v4 + 24));
        v22 = a2->Tail.Overlay.CurrentStackLocation;
        v23 = *(_QWORD *)(v4 + 240);
        v24 = v22->MinorFunction;
        switch ( v22->MinorFunction )
        {
          case 0u:
            Power = DispatchPdoWaitWake(v4 + 8, a2);
LABEL_55:
            if ( Power != 259 )
            {
              a2->IoStatus.Status = Power;
              IofCompleteRequest(a2, 0);
              memset(&v36, 0, sizeof(v36));
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v23 + 248), &v36);
              v27 = *(_QWORD **)(v23 + 232);
              if ( v27 != (_QWORD *)(v23 + 232) )
              {
                while ( 1 )
                {
                  v28 = v27 - 1;
                  if ( (_IRP *)v27[3] == a2 )
                    break;
                  v27 = (_QWORD *)*v27;
                  if ( v27 == (_QWORD *)(v23 + 232) )
                    goto LABEL_59;
                }
                v29 = (_QWORD *)*v27;
                if ( *(_QWORD **)(*v27 + 8LL) != v27 || (v30 = (_QWORD *)v28[2], (_QWORD *)*v30 != v27) )
                  __fastfail(3u);
                *v30 = v29;
                v29[1] = v30;
                ExFreePoolWithTag(v28, 0x43627355u);
              }
LABEL_59:
              KeReleaseInStackQueuedSpinLock(&v36);
              IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v23 + 200), a2, 0x20u);
            }
            goto LABEL_77;
          case 1u:
LABEL_44:
            Power = a2->IoStatus.Status;
LABEL_45:
            PoStartNextPowerIrp(a2);
            goto LABEL_55;
          case 2u:
            Power = DispatchPdoSetPower((PVOID)(v4 + 8));
            if ( Power == 259 )
              goto LABEL_77;
            goto LABEL_45;
        }
        if ( v22->MinorFunction != 3 )
        {
          LOBYTE(v22) = 4;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v23 + 1368),
            (_DWORD)v22,
            3,
            40,
            (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
            (char)a2,
            v24);
          goto LABEL_44;
        }
        Options = v22->Parameters.Create.Options;
        if ( Options )
        {
          if ( Options != 1 )
          {
LABEL_51:
            Power = 0;
            PoStartNextPowerIrp(a2);
            goto LABEL_55;
          }
          v26 = 39;
        }
        else
        {
          v26 = 38;
        }
        WPP_RECORDER_SF_qqL(
          *(_QWORD *)(v4 + 400),
          (_DWORD)v22,
          v24,
          v26,
          RemlockSizea,
          *(_QWORD *)(v4 + 232),
          (char)a2,
          v22->Parameters.Read.ByteOffset.LowPart);
        goto LABEL_51;
      }
      if ( *(_BYTE *)(v4 + 4) )
      {
        Power = UsbcForwardIrp(v4 + 8, *(_QWORD *)(v4 + 48), a2);
      }
      else
      {
        Power = -1073741637;
        UsbcCompleteIrp(*(_QWORD *)(v4 + 240), 3221225659LL, a2);
      }
    }
LABEL_77:
    if ( v38 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 308), 0xFFFFFFFF) == 1 )
      KeSetEvent((PRKEVENT)(v9 + 312), 0, 0);
    return Power;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 316));
  if ( MajorFunction == 22 && MinorFunction )
    PoStartNextPowerIrp(a2);
  Power = -1073741738;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = -1073741738;
  IofCompleteRequest(a2, 0);
  return Power;
}
