/*
 * XREFs of HidpFdoPower @ 0x1C0003F90
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00038D0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qqccL @ 0x1C0004550 (WPP_RECORDER_SF_qqccL.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C0004C2C (CompleteAllCollectionWaitWakeIrps.c)
 *     CancelAllPingPongIrps @ 0x1C0004CD0 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0009310 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C320 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000F174 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C000F24C (WPP_RECORDER_SF_qqcc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C0016BCC (WPP_RECORDER_SF_qqccd.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2, int a3)
{
  char v3; // r15
  char v5; // r12
  NTSTATUS v7; // r14d
  void *v8; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PDEVICE_OBJECT *v10; // rbx
  char MinorFunction; // bp
  int v12; // r9d
  int v13; // edx
  unsigned int Options; // ecx
  unsigned int LowPart; // eax
  int v16; // edx
  signed int v17; // eax
  int v18; // edx
  int v19; // edx
  _IO_STACK_LOCATION *v20; // rax
  _IO_STACK_LOCATION *v21; // rax
  PDEVICE_OBJECT v23; // r14
  _IO_STACK_LOCATION *v24; // rax
  __int64 MajorFunction; // r15
  _QWORD *DeviceExtension; // rsi
  int RemlockSize; // [rsp+20h] [rbp-58h]

  v3 = 0;
  v5 = 0;
  v7 = 0x80000000;
  v8 = &WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v8,
      9,
      36,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
    v8 = &WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v10 = (PDEVICE_OBJECT *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( (unsigned __int8)(MinorFunction - 2) > 1u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 3;
        WPP_RECORDER_SF_qqcc(
          *(_QWORD *)(a1 + 704),
          (_DWORD)v8,
          9,
          40,
          (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
          (char)*v10,
          (char)a2,
          22,
          CurrentStackLocation->MinorFunction);
      }
    }
    else if ( CurrentStackLocation->Parameters.Create.Options )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 38;
        goto LABEL_15;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 37;
LABEL_15:
      WPP_RECORDER_SF_qqccL(
        *(_QWORD *)(a1 + 704),
        (unsigned int)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        a3,
        v12,
        RemlockSize,
        (char)*v10,
        (char)a2);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 39;
    goto LABEL_15;
  }
  if ( !*(_DWORD *)(a1 + 1752) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 3;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 704),
      (_DWORD)v8,
      9,
      41,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
      (char)*v10);
  }
  if ( !MinorFunction )
  {
    *(_QWORD *)(a1 + 400) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 408), 4, 2) != 3 )
      goto LABEL_38;
    *(_DWORD *)(a1 + 408) = 7;
    v7 = -1073741536;
    goto LABEL_37;
  }
  if ( MinorFunction != 2 )
    goto LABEL_38;
  PoSetPowerState(*v10, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options != 1 )
      goto LABEL_38;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v13) = 5;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a1 + 704),
        v13,
        9,
        42,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        (char)*v10,
        CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
    }
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( LowPart != 1 )
    {
      if ( LowPart - 2 <= 2 )
      {
        CancelAllPingPongIrps(a1 + 32);
        *(_DWORD *)(a1 + 396) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      }
      goto LABEL_38;
    }
    v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 672), a2, File, 1u, 0x20u);
    if ( v7 >= 0 )
      goto LABEL_38;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 704),
        v16,
        9,
        43,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        (char)*v10,
        v7);
    }
LABEL_37:
    v3 = 1;
    goto LABEL_38;
  }
  v17 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  *(_DWORD *)(a1 + 392) = v17;
  if ( v17 > *(_DWORD *)(a1 + 372) )
    CompleteAllCollectionWaitWakeIrps(a1 + 32, 3221226195LL);
  v5 = 1;
LABEL_38:
  PoStartNextPowerIrp(a2);
  if ( v3 )
  {
    a2->IoStatus.Status = v7;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v20 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v20[-1].MajorFunction = *(_OWORD *)&v20->MajorFunction;
    *(_OWORD *)&v20[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v20->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v20[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v20->Parameters.SetQuota + 6);
    v20[-1].FileObject = v20->FileObject;
    v20[-1].Control = 0;
    v21 = a2->Tail.Overlay.CurrentStackLocation;
    v21[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoPowerCompletion;
    v21[-1].Context = (void *)a1;
    v21[-1].Control = -32;
    if ( v5 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      HidpCallDriver((__int64)*v10, (ULONG_PTR)a2);
      v7 = 259;
      goto LABEL_42;
    }
    v23 = *v10;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v18) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v18,
        4,
        10,
        (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
    }
    if ( --a2->CurrentLocation <= 0 )
      KeBugCheckEx(0x35u, (ULONG_PTR)a2, 0LL, 0LL, 0LL);
    v24 = a2->Tail.Overlay.CurrentStackLocation - 1;
    a2->Tail.Overlay.CurrentStackLocation = v24;
    MajorFunction = v24->MajorFunction;
    v24->DeviceObject = v23;
    DeviceExtension = v23->DeviceExtension;
    v7 = (*(__int64 (__fastcall **)(PDEVICE_OBJECT, _IRP *))(DeviceExtension[5] + 8 * MajorFunction + 32))(v23, a2);
    if ( *((_BYTE *)DeviceExtension + 24) )
      DeviceExtension = (_QWORD *)DeviceExtension[12];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v19) = 5;
        WPP_RECORDER_SF_qqcd(
          DeviceExtension[88],
          v19,
          4,
          11,
          (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids,
          DeviceExtension[4],
          (char)a2,
          MajorFunction,
          v7);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v19) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v19,
          4,
          12,
          (__int64)&WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids);
      }
    }
  }
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741637 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)v7;
    WPP_RECORDER_SF_qqccd(
      *(_QWORD *)(a1 + 704),
      v19,
      9,
      44,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
      *(_QWORD *)(a1 + 32),
      (char)a2,
      22,
      MinorFunction,
      v7);
  }
LABEL_42:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v19) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v19,
      9,
      45,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
  return (unsigned int)v7;
}
