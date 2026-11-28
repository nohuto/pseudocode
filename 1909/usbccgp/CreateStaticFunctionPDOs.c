/*
 * XREFs of CreateStaticFunctionPDOs @ 0x1C0025030
 * Callers:
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008770 (WPP_RECORDER_SF_dd.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x1C000D4A4 (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 *     RecordStartFailData @ 0x1C000EA00 (RecordStartFailData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     InitCSInfo @ 0x1C0012BDC (InitCSInfo.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0029DBC (AllocateResourcesForFunctionSuspend.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002A3F8 (FreeResourcesForFunctionSuspend.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002A828 (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C002AB5C (SetFunctionHandleData.c)
 */

__int64 __fastcall CreateStaticFunctionPDOs(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v2; // esi
  int ResourcesForFunctionSuspend; // ebp
  unsigned int v5; // r12d
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rdx
  int v9; // esi
  unsigned __int8 (__fastcall *v10)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD); // r15
  unsigned int v11; // r14d
  unsigned int v12; // eax
  __int64 v13; // rdi
  unsigned __int8 *v14; // rax
  __int64 v15; // r9
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // r10
  unsigned __int8 *v18; // rax
  POOL_TYPE DeviceRoutine; // ecx
  PVOID PoolWithTag; // rax
  __int64 v21; // rdx
  _UNKNOWN **v22; // rdx
  unsigned int v23; // r14d
  __int64 v24; // r15
  __int64 v25; // rsi
  NTSTATUS v26; // eax
  int v27; // edx
  char *DeviceExtension; // rdi
  char *v29; // rdi
  __int64 v30; // r8
  int v31; // eax
  int v32; // ecx
  unsigned __int8 *v33; // rdx
  __int64 v34; // rcx
  PUSB_INTERFACE_DESCRIPTOR v35; // rax
  char v36; // cl
  __int64 v37; // rax
  char v38; // al
  _QWORD *v39; // rcx
  __int64 i; // rdi
  _DEVICE_OBJECT *v41; // rsi
  int DeviceCharacteristics; // [rsp+20h] [rbp-48h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-40h]
  char Exclusiveb; // [rsp+28h] [rbp-40h]
  BOOLEAN Exclusivea[8]; // [rsp+28h] [rbp-40h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-38h]
  int DeviceObjectc; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObjecta; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObjectb; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT v51; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 0;
  ResourcesForFunctionSuspend = 0;
  v5 = 0;
  v6 = 0;
  LOBYTE(v7) = *(_BYTE *)(v1 + 4);
  if ( (_BYTE)v7 )
  {
    do
    {
      v8 = *(_QWORD *)(16LL * v6 + *(_QWORD *)(a1 + 88));
      if ( *(_BYTE *)(v8 + 5) == 13 )
      {
        v9 = *(unsigned __int8 *)(v8 + 2);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          Exclusiveb = *(_BYTE *)(v8 + 2);
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v8,
            1,
            10,
            (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
            Exclusiveb);
        }
        InitCSInfo(a1, v9);
      }
      v7 = *(unsigned __int8 *)(v1 + 4);
      ++v6;
    }
    while ( v6 < v7 );
    v2 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    DeviceObjectc = *(_DWORD *)(a1 + 116);
    *(_DWORD *)Exclusive = (unsigned __int8)v7;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1368),
      4u,
      1u,
      0xBu,
      (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
      *(_QWORD *)Exclusive,
      DeviceObjectc);
  }
  v10 = 0LL;
  v11 = 0;
  if ( (*(_DWORD *)(a1 + 1228) & 2) != 0 && *(_QWORD *)(a1 + 1280) )
    v10 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD))(a1 + 1280);
  v12 = *(_DWORD *)(a1 + 116);
  if ( v10 )
  {
    if ( v12 )
    {
      do
      {
        v13 = *(_QWORD *)(a1 + 1136) + 88LL * v2;
        v14 = *(unsigned __int8 **)(v13 + 16);
        if ( v14 )
        {
          v15 = v14[4];
          v16 = v14[5];
          v17 = v14[6];
        }
        else
        {
          v18 = ***(unsigned __int8 ****)(v13 + 8);
          v15 = v18[5];
          v16 = v18[6];
          v17 = v18[7];
        }
        Exclusive[0] = v17;
        LOBYTE(DeviceCharacteristics) = v16;
        if ( v10(
               *(_QWORD *)(a1 + 1248),
               *(unsigned __int8 *)(v13 + 5),
               *(unsigned __int8 *)(v13 + 6),
               v15,
               DeviceCharacteristics,
               *(_DWORD *)Exclusive) )
        {
          ++v11;
        }
        else
        {
          *(_DWORD *)(v13 + 80) |= 0x10u;
        }
        ++v2;
      }
      while ( v2 < *(_DWORD *)(a1 + 116) );
    }
    v12 = v11;
  }
  DeviceRoutine = (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine;
  *(_DWORD *)(a1 + 120) = v12;
  PoolWithTag = ExAllocatePoolWithTag(DeviceRoutine, 8LL * v12 + 16, 0x43627355u);
  *(_QWORD *)(a1 + 128) = PoolWithTag;
  if ( !PoolWithTag || (memset(PoolWithTag, 0, 8LL * *(unsigned int *)(a1 + 120) + 16), !*(_QWORD *)(a1 + 128)) )
  {
    v22 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v22) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)v22,
        8,
        12,
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
        0);
    }
    LODWORD(DeviceObject) = 0;
    ResourcesForFunctionSuspend = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, (size_t)DeviceObject);
    *(_QWORD *)(a1 + 128) = 0LL;
LABEL_64:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v21,
        8,
        17,
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
        ResourcesForFunctionSuspend);
    }
    return (unsigned int)ResourcesForFunctionSuspend;
  }
  v23 = 0;
  if ( !*(_DWORD *)(a1 + 116) )
    goto LABEL_67;
  while ( 1 )
  {
    v51 = 0LL;
    v24 = 88LL * v23;
    v25 = v24 + *(_QWORD *)(a1 + 1136);
    if ( (*(_DWORD *)(v25 + 80) & 0x10) == 0 )
      break;
LABEL_52:
    if ( ++v23 >= *(_DWORD *)(a1 + 116) )
      goto LABEL_67;
  }
  if ( v5 >= *(_DWORD *)(a1 + 120) )
  {
    ResourcesForFunctionSuspend = -1073741668;
    goto LABEL_58;
  }
  v26 = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x570u, 0LL, 0x22u, 0x80u, 0, &v51);
  ResourcesForFunctionSuspend = v26;
  if ( v26 >= 0 && v51 )
  {
    DeviceExtension = (char *)v51->DeviceExtension;
    memset(DeviceExtension + 5, 0, 0x56BuLL);
    strcpy(DeviceExtension, "UsbC");
    v29 = DeviceExtension + 8;
    v51->Flags |= 0x2000u;
    *(_DWORD *)v29 = 1131373648;
    *((_DWORD *)v29 + 1) = v23;
    *((_QWORD *)v29 + 28) = v51;
    *((_QWORD *)v29 + 36) = 0LL;
    v29[118] = 0;
    *((_QWORD *)v29 + 51) = 0LL;
    *((_QWORD *)v29 + 29) = a1;
    *((_QWORD *)v29 + 30) = v25;
    *((_DWORD *)v29 + 4) = 1;
    *((_DWORD *)v29 + 74) = 8;
    v29[301] = *(_BYTE *)(a1 + 1362) == 0;
    *((_QWORD *)v29 + 49) = *(_QWORD *)(a1 + 1368);
    *((_QWORD *)v29 + 42) = 0LL;
    *((_QWORD *)v29 + 45) = 0LL;
    *((_QWORD *)v29 + 44) = v29 + 344;
    *((_QWORD *)v29 + 43) = v29 + 344;
    *((_DWORD *)v29 + 77) = 1;
    KeInitializeEvent((PRKEVENT)v29 + 13, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v29 + 35);
    KeInitializeEvent((PRKEVENT)(v29 + 416), SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)v29 + 55);
    *((_QWORD *)v29 + 57) = v29 + 448;
    *((_QWORD *)v29 + 56) = v29 + 448;
    *((_QWORD *)v29 + 13) = v29 + 96;
    *((_QWORD *)v29 + 12) = v29 + 96;
    IoCsqInitialize(
      (PIO_CSQ)(v29 + 32),
      (PIO_CSQ_INSERT_IRP)WaitWakeInsertIrp,
      (PIO_CSQ_REMOVE_IRP)WaitWakeRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)WaitWakePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)WaitWakeAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)WaitWakeReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)WaitWakeCancelComplete);
    *((_QWORD *)v29 + 24) = v29 + 184;
    *((_QWORD *)v29 + 23) = v29 + 184;
    IoCsqInitialize(
      (PIO_CSQ)(v29 + 120),
      (PIO_CSQ_INSERT_IRP)PdoIdleInsertIrp,
      (PIO_CSQ_REMOVE_IRP)PdoIdleRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)PdoIdleAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)PdoIdleReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)PdoIdleCancelComplete);
    KeInitializeEvent((PRKEVENT)(v29 + 200), NotificationEvent, 1u);
    v31 = *(unsigned __int8 *)(v25 + 5);
    *((_DWORD *)v29 + 2) = v31;
    v32 = *(unsigned __int8 *)(v25 + 6);
    *((_DWORD *)v29 + 3) = v32;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectb) = v31;
      *(_DWORD *)Exclusivea = v32;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0xEu,
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
        *(_QWORD *)Exclusivea,
        DeviceObjectb);
    }
    *((_OWORD *)v29 + 16) = *(_OWORD *)(a1 + 96);
    *((_WORD *)v29 + 136) = *(_WORD *)(a1 + 112);
    v33 = ***(unsigned __int8 ****)(v25 + 8);
    v34 = *((_QWORD *)v29 + 29);
    if ( *(_WORD *)(v34 + 98) > 0x200u && (*(_DWORD *)(v34 + 1224) & 0x20) == 0 )
    {
      v35 = USBD_ParseConfigurationDescriptorEx(*(PUSB_CONFIGURATION_DESCRIPTOR *)(v34 + 48), v33, v33[2], -1, 8, 6, 98);
      if ( v35 )
      {
        v34 = *((_QWORD *)v29 + 29);
        if ( !*(_BYTE *)(v34 + 1363) )
        {
          v29[303] = 1;
          v29[304] = v35->bAlternateSetting;
        }
      }
    }
    wil_details_FeaturePropertyCache_ReportUsageToService(v34, (__int64)v33, v30, 0);
    v36 = *(_BYTE *)(***(_QWORD ***)(v25 + 8) + 8LL);
    if ( v36 )
      v29[271] = v36;
    v37 = *(_QWORD *)(v25 + 16);
    if ( v37 )
    {
      v38 = *(_BYTE *)(v37 + 7);
      if ( v38 )
        v29[271] = v38;
    }
    v21 = v5++;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v21 + 8) = v51;
    *(_QWORD *)(v24 + *(_QWORD *)(a1 + 1136) + 72) = v51;
    v51->StackSize = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
    if ( *(_BYTE *)(a1 + 1361) )
      SetFunctionHandleData(a1, v29, *(_QWORD *)(*(_QWORD *)(a1 + 1352) + 8LL * v23));
    if ( *(_BYTE *)(a1 + 1362) )
    {
      ResourcesForFunctionSuspend = AllocateResourcesForFunctionSuspend(a1, v29);
      if ( ResourcesForFunctionSuspend < 0 )
        goto LABEL_67;
      *(_BYTE *)(*((_QWORD *)v29 + 48) + 57LL) = IsFunctionRemoteWakeCapable(a1, v29);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectb) = v5;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0xFu,
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
        v51,
        DeviceObjectb);
    }
    goto LABEL_52;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v27) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v27,
      8,
      13,
      (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
      v26);
  }
  LODWORD(DeviceObjecta) = 0;
  RecordStartFailData(a1, ResourcesForFunctionSuspend, 0, -1610612731, 1129530930, 0LL, (size_t)DeviceObjecta);
LABEL_67:
  if ( ResourcesForFunctionSuspend < 0 )
  {
LABEL_58:
    v39 = *(_QWORD **)(a1 + 128);
    if ( v39 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 120); i = (unsigned int)(i + 1) )
      {
        v39 = *(_QWORD **)(a1 + 128);
        v41 = (_DEVICE_OBJECT *)v39[i + 1];
        if ( v41 )
        {
          FreeResourcesForFunctionSuspend(v41->DeviceExtension);
          IoDeleteDevice(v41);
          v39 = *(_QWORD **)(a1 + 128);
        }
      }
      ExFreePoolWithTag(v39, 0x43627355u);
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    goto LABEL_64;
  }
  **(_DWORD **)(a1 + 128) = *(_DWORD *)(a1 + 120);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v21) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v21,
      1,
      16,
      (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
      *(_DWORD *)(a1 + 120));
  }
  return (unsigned int)ResourcesForFunctionSuspend;
}
