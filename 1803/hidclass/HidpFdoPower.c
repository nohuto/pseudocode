/*
 * XREFs of HidpFdoPower @ 0x1C0012BC8
 * Callers:
 *     HidpIrpMajorPower @ 0x1C001406C (HidpIrpMajorPower.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     HidpCallDriver @ 0x1C0007600 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C0008AF8 (WPP_RECORDER_SF_qqcc.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C0008C70 (WPP_RECORDER_SF_qqccd.c)
 *     CancelAllPingPongIrps @ 0x1C00091D4 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C00123E8 (CompleteAllCollectionWaitWakeIrps.c)
 *     WPP_RECORDER_SF_qqccL @ 0x1C0014E8C (WPP_RECORDER_SF_qqccL.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2)
{
  char v3; // r15
  char v4; // r12
  unsigned int v6; // esi
  void *v7; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  PDEVICE_OBJECT *v9; // rbx
  __int64 v10; // rcx
  char MinorFunction; // r14
  int v12; // r9d
  int v13; // edx
  unsigned int Options; // ecx
  int v15; // edx
  unsigned int LowPart; // eax
  NTSTATUS v17; // eax
  int v18; // edx
  signed int v19; // eax
  int v20; // edx
  _IO_STACK_LOCATION *v21; // rax
  _IO_STACK_LOCATION *v22; // rax
  int RemlockSize; // [rsp+20h] [rbp-58h]

  v3 = 0;
  v4 = 0;
  v6 = 0x80000000;
  v7 = &WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v7,
      9,
      36,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
    v7 = &WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = (PDEVICE_OBJECT *)(a1 + 32);
  v10 = *(_QWORD *)(a1 + 632);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( (unsigned __int8)(MinorFunction - 2) > 1u )
    {
      LOBYTE(v7) = 3;
      WPP_RECORDER_SF_qqcc(
        v10,
        (_DWORD)v7,
        9,
        40,
        (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
        (char)*v9,
        (char)a2,
        22,
        CurrentStackLocation->MinorFunction);
    }
    else
    {
      if ( CurrentStackLocation->Parameters.Create.Options )
        v12 = 38;
      else
        v12 = 37;
      WPP_RECORDER_SF_qqccL(v10, (unsigned int)*v9, 0, v12, RemlockSize, (char)*v9, (char)a2);
    }
  }
  else
  {
    WPP_RECORDER_SF_qqccL(
      v10,
      (unsigned int)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      0,
      39,
      RemlockSize,
      (char)*v9,
      (char)a2);
  }
  if ( !*(_DWORD *)(a1 + 1680) )
  {
    LOBYTE(v13) = 3;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 632),
      v13,
      9,
      41,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      (char)*v9);
  }
  if ( MinorFunction )
  {
    if ( MinorFunction == 2 )
    {
      PoSetPowerState(*v9, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
      Options = CurrentStackLocation->Parameters.Create.Options;
      v15 = 0;
      if ( Options )
      {
        if ( Options == 1 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v15) = 5;
            WPP_RECORDER_SF_qd(
              *(_QWORD *)(a1 + 632),
              v15,
              9,
              42,
              (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
              (char)*v9,
              CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
          }
          LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
          if ( LowPart == 1 )
          {
            v17 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 600), a2, File, 1u, 0x20u);
            v6 = v17;
            if ( v17 < 0 )
            {
              LOBYTE(v18) = 2;
              WPP_RECORDER_SF_qd(
                *(_QWORD *)(a1 + 632),
                v18,
                9,
                43,
                (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
                (char)*v9,
                v17);
              v3 = 1;
            }
          }
          else if ( LowPart - 2 <= 2 )
          {
            CancelAllPingPongIrps(a1 + 32);
            *(_DWORD *)(a1 + 324) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
          }
        }
      }
      else
      {
        v19 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        *(_DWORD *)(a1 + 320) = v19;
        if ( v19 > *(_DWORD *)(a1 + 300) )
          CompleteAllCollectionWaitWakeIrps(a1 + 32, -1073741101);
        v4 = 1;
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 328) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 336), 4, 2) == 3 )
    {
      *(_DWORD *)(a1 + 336) = 7;
      v6 = -1073741536;
      v3 = 1;
    }
  }
  PoStartNextPowerIrp(a2);
  if ( v3 )
  {
    a2->IoStatus.Status = v6;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    v21 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v21[-1].MajorFunction = *(_OWORD *)&v21->MajorFunction;
    *(_OWORD *)&v21[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v21->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v21[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v21->Parameters.SetQuota + 6);
    v21[-1].FileObject = v21->FileObject;
    v21[-1].Control = 0;
    v22 = a2->Tail.Overlay.CurrentStackLocation;
    v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoPowerCompletion;
    v22[-1].Context = (void *)a1;
    v22[-1].Control = -32;
    if ( v4 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      HidpCallDriver((__int64)*v9, (ULONG_PTR)a2);
      v6 = 259;
      goto LABEL_37;
    }
    v6 = HidpCallDriver((__int64)*v9, (ULONG_PTR)a2);
  }
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741637 )
    WPP_RECORDER_SF_qqccd(
      *(_QWORD *)(a1 + 632),
      v20,
      9,
      44,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      (char)*v9,
      (char)a2,
      22,
      MinorFunction,
      v6);
LABEL_37:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v20) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v20,
      9,
      45,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
  return v6;
}
