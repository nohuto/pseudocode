/*
 * XREFs of HidpFdoPower @ 0x1C00076C0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0002350 (HidpCallDriver.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C00028D8 (CompleteAllCollectionWaitWakeIrps.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C00041B0 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqccL @ 0x1C0007A10 (WPP_RECORDER_SF_qqccL.c)
 *     CancelAllPingPongIrps @ 0x1C0008480 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000A388 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C000B214 (WPP_RECORDER_SF_qqcc.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C0014AD0 (WPP_RECORDER_SF_qqccd.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2, int a3)
{
  char v3; // r12
  char v5; // r13
  unsigned int v7; // r14d
  void *v8; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PDEVICE_OBJECT *v10; // r15
  char MinorFunction; // bp
  PDEVICE_OBJECT v12; // rdx
  __int64 v13; // rcx
  int v14; // edx
  _QWORD *v15; // rcx
  int v16; // edx
  unsigned int Options; // ecx
  unsigned int LowPart; // eax
  NTSTATUS v19; // eax
  int v20; // edx
  signed int v21; // eax
  int v22; // edx
  _IO_STACK_LOCATION *v23; // rax
  _IO_STACK_LOCATION *v24; // rax
  PDEVICE_OBJECT v25; // rbx
  _IO_STACK_LOCATION *v26; // rax
  __int64 MajorFunction; // r12
  _QWORD *DeviceExtension; // rsi
  int v29; // edx
  int RemlockSize; // [rsp+20h] [rbp-58h]
  _QWORD *v32; // [rsp+80h] [rbp+8h]

  v3 = 0;
  v5 = 0;
  v7 = 0x80000000;
  v8 = &WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v8,
      9,
      36,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
    v8 = &WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v10 = (PDEVICE_OBJECT *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction != 2 )
  {
    if ( !MinorFunction )
    {
      v32 = (_QWORD *)(a1 + 632);
      WPP_RECORDER_SF_qqccL(
        *(_QWORD *)(a1 + 632),
        (unsigned int)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
        a3,
        39,
        RemlockSize,
        (char)*v10,
        (char)a2);
      v15 = (_QWORD *)(a1 + 632);
      goto LABEL_6;
    }
    if ( MinorFunction != 3 )
    {
      v32 = (_QWORD *)(a1 + 632);
      LOBYTE(v8) = 3;
      WPP_RECORDER_SF_qqcc(
        *(_QWORD *)(a1 + 632),
        (_DWORD)v8,
        9,
        40,
        (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
        (char)*v10,
        (char)a2,
        22,
        CurrentStackLocation->MinorFunction);
      v15 = (_QWORD *)(a1 + 632);
      goto LABEL_6;
    }
  }
  v12 = *v10;
  v32 = (_QWORD *)(a1 + 632);
  v13 = *(_QWORD *)(a1 + 632);
  if ( CurrentStackLocation->Parameters.Create.Options )
  {
    WPP_RECORDER_SF_qqccL(v13, (_DWORD)v12, a3, 38, RemlockSize, (char)v12, (char)a2);
    v15 = (_QWORD *)(a1 + 632);
    v32 = (_QWORD *)(a1 + 632);
  }
  else
  {
    WPP_RECORDER_SF_qqccL(v13, (_DWORD)v12, a3, 37, RemlockSize, (char)v12, (char)a2);
    v15 = (_QWORD *)(a1 + 632);
  }
LABEL_6:
  if ( !*(_DWORD *)(a1 + 1680) )
  {
    LOBYTE(v14) = 3;
    WPP_RECORDER_SF_q(*v15, v14, 9, 41, (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids, (char)*v10);
  }
  if ( !MinorFunction )
  {
    *(_QWORD *)(a1 + 328) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 336), 4, 2) != 3 )
      goto LABEL_20;
    *(_DWORD *)(a1 + 336) = 7;
    v7 = -1073741536;
    goto LABEL_47;
  }
  if ( MinorFunction != 2 )
    goto LABEL_20;
  PoSetPowerState(*v10, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options != 1 )
      goto LABEL_20;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v16) = 5;
      WPP_RECORDER_SF_qL(
        *v32,
        v16,
        9,
        42,
        (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
        (char)*v10,
        CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
    }
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( LowPart == 1 )
    {
      v19 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 600), a2, File, 1u, 0x20u);
      v7 = v19;
      if ( v19 >= 0 )
        goto LABEL_20;
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_qd(*v32, v20, 9, 43, (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids, (char)*v10, v19);
LABEL_47:
      v3 = 1;
      goto LABEL_20;
    }
    if ( LowPart - 2 <= 2 )
    {
      CancelAllPingPongIrps(a1 + 32);
      *(_DWORD *)(a1 + 324) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
  }
  else
  {
    v21 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    *(_DWORD *)(a1 + 320) = v21;
    if ( v21 > *(_DWORD *)(a1 + 300) )
      CompleteAllCollectionWaitWakeIrps(a1 + 32, -1073741101);
    v5 = 1;
  }
LABEL_20:
  PoStartNextPowerIrp(a2);
  if ( v3 )
  {
    a2->IoStatus.Status = v7;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v23 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v23[-1].MajorFunction = *(_OWORD *)&v23->MajorFunction;
    *(_OWORD *)&v23[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v23->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v23[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v23->Parameters.SetQuota + 6);
    v23[-1].FileObject = v23->FileObject;
    v23[-1].Control = 0;
    v24 = a2->Tail.Overlay.CurrentStackLocation;
    v24[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoPowerCompletion;
    v24[-1].Context = (void *)a1;
    v24[-1].Control = -32;
    if ( v5 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      HidpCallDriver((__int64)*v10, (ULONG_PTR)a2);
      v7 = 259;
      goto LABEL_32;
    }
    v25 = *v10;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v22) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v22,
        4,
        10,
        (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
    }
    if ( --a2->CurrentLocation <= 0 )
      KeBugCheckEx(0x35u, (ULONG_PTR)a2, 0LL, 0LL, 0LL);
    v26 = a2->Tail.Overlay.CurrentStackLocation - 1;
    a2->Tail.Overlay.CurrentStackLocation = v26;
    MajorFunction = v26->MajorFunction;
    v26->DeviceObject = v25;
    DeviceExtension = v25->DeviceExtension;
    v7 = (*(__int64 (__fastcall **)(PDEVICE_OBJECT, _IRP *))(DeviceExtension[5] + 8 * MajorFunction + 32))(v25, a2);
    if ( *((_BYTE *)DeviceExtension + 24) )
      DeviceExtension = (_QWORD *)DeviceExtension[12];
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v29) = 5;
      WPP_RECORDER_SF_qqcd(
        DeviceExtension[79],
        v29,
        4,
        11,
        (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
        DeviceExtension[4],
        (char)a2,
        MajorFunction,
        v7);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v29) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v29,
        4,
        12,
        (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
    }
  }
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741637 )
    WPP_RECORDER_SF_qqccd(
      *v32,
      v29,
      9,
      44,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
      (char)*v10,
      (char)a2,
      22,
      MinorFunction,
      v7);
LABEL_32:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v29) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v29,
      9,
      45,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  }
  return v7;
}
