/*
 * XREFs of HidpPdoPower @ 0x1C0007B00
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0002110 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0007240 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdqqccL @ 0x1C0007DD0 (WPP_RECORDER_SF_qdqqccL.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000AE0C (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0013B80 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0014434 (WPP_RECORDER_SF_qdqqccd.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C0019C70 (EnqueueCollectionWaitWakeIrp.c)
 */

__int64 __fastcall HidpPdoPower(__int64 a1, _IRP *a2, int a3)
{
  void *v5; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v7; // r14
  char MinorFunction; // bp
  unsigned int LowPart; // edx
  PDEVICE_OBJECT *v10; // r15
  __int64 v11; // r8
  _DWORD *v12; // r13
  int v13; // r10d
  _QWORD *v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r11
  int v17; // edx
  int v18; // edx
  unsigned int Options; // ecx
  __int64 *v20; // r14
  unsigned int v21; // ecx
  unsigned int Status; // ebx
  int v23; // edx
  unsigned int v25; // eax
  POWER_STATE v26; // edi
  __int64 v27; // rdx
  int Context; // [rsp+20h] [rbp-78h]
  __int64 *v29; // [rsp+A0h] [rbp+8h]

  v5 = &WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v5,
      9,
      25,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
    v5 = &WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = *(_QWORD *)(a1 + 96);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction != 2 )
  {
    if ( !MinorFunction )
    {
      v29 = (__int64 *)(a1 + 96);
      v10 = (PDEVICE_OBJECT *)(a1 + 80);
      v12 = (_DWORD *)(a1 + 40);
      v14 = (_QWORD *)(v7 + 632);
      WPP_RECORDER_SF_qdqqccL(
        *(_QWORD *)(v7 + 632),
        (unsigned int)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
        a3,
        28,
        Context,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        (char)a2);
      goto LABEL_6;
    }
    if ( MinorFunction != 3 )
    {
      v10 = (PDEVICE_OBJECT *)(a1 + 80);
      v12 = (_DWORD *)(a1 + 40);
      v29 = (__int64 *)(a1 + 96);
      v14 = (_QWORD *)(v7 + 632);
      LOBYTE(v5) = 3;
      WPP_RECORDER_SF_qdqqcc(
        *(_QWORD *)(v7 + 632),
        (_DWORD)v5,
        9,
        29,
        (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        (char)a2,
        22,
        MinorFunction);
      goto LABEL_6;
    }
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v10 = (PDEVICE_OBJECT *)(a1 + 80);
  v11 = *(_QWORD *)(a1 + 80);
  v12 = (_DWORD *)(a1 + 40);
  v13 = *(_DWORD *)(a1 + 40);
  v14 = (_QWORD *)(v7 + 632);
  v15 = *(_QWORD *)(v7 + 632);
  v29 = (__int64 *)(a1 + 96);
  v16 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  if ( CurrentStackLocation->Parameters.Create.Options )
  {
    WPP_RECORDER_SF_qdqqccL(v15, LowPart, v11, 27, Context, v16, v13, v11, (char)a2);
    v29 = (__int64 *)(a1 + 96);
  }
  else
  {
    WPP_RECORDER_SF_qdqqccL(v15, LowPart, v11, 26, Context, v16, v13, v11, (char)a2);
  }
LABEL_6:
  if ( (unsigned int)(*(_DWORD *)(a1 + 36) - 3) > 2 )
  {
    if ( !MinorFunction )
    {
      Status = -1073741101;
      v20 = v29;
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_qdq(
        *v14,
        v17,
        9,
        33,
        (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
        *(_QWORD *)(*v29 + 32),
        *v12,
        (char)*v10);
      goto LABEL_15;
    }
    v20 = v29;
    if ( (unsigned __int8)(MinorFunction - 2) <= 1u )
    {
LABEL_33:
      Status = 0;
LABEL_15:
      PoStartNextPowerIrp(a2);
      a2->IoStatus.Status = Status;
      IofCompleteRequest(a2, 0);
      if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
        WPP_RECORDER_SF_qdqqccd(
          *v14,
          v23,
          9,
          34,
          (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
          *(_QWORD *)(*v20 + 32),
          *v12,
          (char)*v10,
          (char)a2,
          22,
          MinorFunction,
          Status);
      goto LABEL_16;
    }
LABEL_34:
    Status = a2->IoStatus.Status;
    goto LABEL_15;
  }
  if ( MinorFunction != 2 )
  {
    if ( !MinorFunction )
    {
      if ( *(_DWORD *)(v7 + 320) <= *(_DWORD *)(v7 + 300) )
      {
        Status = EnqueueCollectionWaitWakeIrp(v7 + 32, a1 + 32, a2);
        if ( Status == 259 )
          goto LABEL_16;
      }
      else
      {
        Status = -1073741101;
      }
LABEL_39:
      v20 = v29;
      goto LABEL_15;
    }
    v20 = v29;
    if ( MinorFunction == 1 )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_qdqq(
        *v14,
        v17,
        9,
        32,
        (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
        *(_QWORD *)(*v29 + 32),
        *v12,
        (char)*v10,
        (char)a2);
      Status = a2->IoStatus.Status;
      goto LABEL_15;
    }
    if ( MinorFunction == 3 )
      goto LABEL_33;
    goto LABEL_34;
  }
  PoSetPowerState(*v10, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      v20 = v29;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v18) = 5;
        WPP_RECORDER_SF_qdqL(
          *v14,
          v18,
          9,
          31,
          (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
          *(_QWORD *)(*v29 + 32),
          *v12,
          (char)*v10,
          CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1);
      }
      v21 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( v21 == 1 || v21 - 2 <= 2 )
      {
        *(_DWORD *)(a1 + 108) = v21;
        Status = 0;
      }
      else
      {
        Status = a2->IoStatus.Status;
      }
      goto LABEL_15;
    }
    Status = a2->IoStatus.Status;
    goto LABEL_39;
  }
  v25 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  *(_DWORD *)(a1 + 104) = v25;
  v26.SystemState = PowerSystemWorking;
  if ( v25 != 1 )
    v26.SystemState = PowerSystemSleeping3;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v27 = *v29;
    LOBYTE(v27) = 5;
    WPP_RECORDER_SF_qdqd(
      *v14,
      v27,
      9,
      30,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
      *(_QWORD *)(*v29 + 32),
      *v12,
      (char)*v10,
      LOBYTE(v26.SystemState) - 1);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  PoRequestPowerIrp(*v10, 2u, v26, (PREQUEST_POWER_COMPLETE)CollectionPowerRequestCompletion, a2, 0LL);
  Status = 259;
LABEL_16:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v23) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v23,
      9,
      35,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
  }
  return Status;
}
