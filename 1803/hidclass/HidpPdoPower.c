/*
 * XREFs of HidpPdoPower @ 0x1C00141C0
 * Callers:
 *     HidpIrpMajorPower @ 0x1C001406C (HidpIrpMajorPower.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C00061B8 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0008568 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C000871C (WPP_RECORDER_SF_qdqqccd.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C000B5EC (WPP_RECORDER_SF_qdqq.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C00126BC (EnqueueCollectionWaitWakeIrp.c)
 *     WPP_RECORDER_SF_qdqqccL @ 0x1C0014BD0 (WPP_RECORDER_SF_qdqqccL.c)
 */

__int64 __fastcall HidpPdoPower(__int64 a1, _IRP *a2, int a3)
{
  void *v5; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v7; // rdi
  __int64 v8; // rbp
  char MinorFunction; // r14
  int v10; // r9d
  int v11; // edx
  unsigned int Status; // ebx
  int v13; // edx
  unsigned int Options; // ecx
  unsigned int LowPart; // ecx
  unsigned int v16; // eax
  POWER_STATE v17; // ebx
  int v18; // edx
  int Context; // [rsp+20h] [rbp-58h]

  v5 = &WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v5,
      9,
      25,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
    v5 = &WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = a1 + 32;
  v8 = *(_QWORD *)(a1 + 96);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( (unsigned __int8)(MinorFunction - 2) > 1u )
    {
      LOBYTE(v5) = 3;
      WPP_RECORDER_SF_qdqqcc(
        *(_QWORD *)(v8 + 632),
        (_DWORD)v5,
        9,
        29,
        (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)a2,
        22,
        CurrentStackLocation->MinorFunction);
    }
    else
    {
      if ( CurrentStackLocation->Parameters.Create.Options )
        v10 = 27;
      else
        v10 = 26;
      WPP_RECORDER_SF_qdqqccL(
        *(_QWORD *)(v8 + 632),
        CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
        *(_QWORD *)(v7 + 48),
        v10,
        Context,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)a2);
    }
  }
  else
  {
    WPP_RECORDER_SF_qdqqccL(
      *(_QWORD *)(v8 + 632),
      (unsigned int)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      a3,
      28,
      Context,
      *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
      *(_DWORD *)(v7 + 8),
      *(_QWORD *)(v7 + 48),
      (char)a2);
  }
  if ( (unsigned int)(*(_DWORD *)(v7 + 4) - 3) > 2 )
  {
    if ( !MinorFunction )
    {
      Status = -1073741101;
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(v8 + 632),
        4,
        9,
        33,
        (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48));
      goto LABEL_42;
    }
    if ( (unsigned __int8)(MinorFunction - 2) > 1u )
      goto LABEL_16;
    goto LABEL_24;
  }
  if ( !MinorFunction )
  {
    if ( *(_DWORD *)(v8 + 320) <= *(_DWORD *)(v8 + 300) )
    {
      Status = EnqueueCollectionWaitWakeIrp((_QWORD *)(v8 + 32), v7, (signed __int64)a2);
      if ( Status == 259 )
        goto LABEL_30;
    }
    else
    {
      Status = -1073741101;
    }
    goto LABEL_42;
  }
  if ( MinorFunction == 1 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qdqq(
      *(_QWORD *)(v8 + 632),
      v11,
      9,
      32,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
      *(_DWORD *)(v7 + 8),
      *(_QWORD *)(v7 + 48),
      (char)a2);
    goto LABEL_16;
  }
  if ( MinorFunction != 2 )
  {
    if ( MinorFunction != 3 )
    {
LABEL_16:
      Status = a2->IoStatus.Status;
LABEL_42:
      PoStartNextPowerIrp(a2);
      a2->IoStatus.Status = Status;
      IofCompleteRequest(a2, 0);
      if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
        WPP_RECORDER_SF_qdqqccd(
          *(_QWORD *)(v8 + 632),
          v18,
          9,
          34,
          (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)a2,
          22,
          MinorFunction,
          Status);
      goto LABEL_30;
    }
LABEL_24:
    Status = 0;
    goto LABEL_42;
  }
  PoSetPowerState(
    *(PDEVICE_OBJECT *)(v7 + 48),
    CurrentStackLocation->Parameters.Power.Type,
    CurrentStackLocation->Parameters.Power.State);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options != 1 )
      goto LABEL_16;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v13) = 5;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v8 + 632),
        v13,
        9,
        31,
        (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1);
    }
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( LowPart != 1 && LowPart - 2 > 2 )
      goto LABEL_16;
    *(_DWORD *)(v7 + 76) = LowPart;
    goto LABEL_24;
  }
  v16 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  *(_DWORD *)(v7 + 72) = v16;
  v17.SystemState = PowerSystemWorking;
  if ( v16 != 1 )
    v17.SystemState = PowerSystemSleeping3;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_qdqL(
      *(_QWORD *)(v8 + 632),
      v13,
      9,
      30,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
      *(_DWORD *)(v7 + 8),
      *(_QWORD *)(v7 + 48),
      LOBYTE(v17.SystemState) - 1);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)(v7 + 48),
    2u,
    v17,
    (PREQUEST_POWER_COMPLETE)CollectionPowerRequestCompletion,
    a2,
    0LL);
  Status = 259;
LABEL_30:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      9,
      35,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids);
  }
  return Status;
}
