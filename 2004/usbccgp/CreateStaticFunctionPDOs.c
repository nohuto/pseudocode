/*
 * XREFs of CreateStaticFunctionPDOs @ 0x1C0025100
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006540 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008710 (WPP_RECORDER_SF_dd.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000D798 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     IHVPrinterDriversAllowed @ 0x1C000E940 (IHVPrinterDriversAllowed.c)
 *     RecordStartFailData @ 0x1C000EB5C (RecordStartFailData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     InitCSInfo @ 0x1C0012CA0 (InitCSInfo.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0029F40 (AllocateResourcesForFunctionSuspend.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002A57C (FreeResourcesForFunctionSuspend.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002A9B0 (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C002ACEC (SetFunctionHandleData.c)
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
  POOL_TYPE DeferredContext; // ecx
  PVOID PoolWithTag; // rax
  __int64 v21; // rdx
  _UNKNOWN **v22; // rdx
  unsigned int v23; // r15d
  __int64 v24; // r14
  __int64 v25; // r13
  __int64 v26; // r14
  NTSTATUS v27; // eax
  int v28; // edx
  char *DeviceExtension; // rdi
  char *v30; // rdi
  int v31; // eax
  int v32; // ecx
  unsigned __int8 *v33; // rsi
  __int64 v34; // rcx
  PUSB_INTERFACE_DESCRIPTOR v35; // rax
  PUSB_INTERFACE_DESCRIPTOR v36; // rax
  char v37; // cl
  __int64 v38; // rax
  char v39; // al
  _QWORD *v40; // rcx
  unsigned int i; // edi
  _DEVICE_OBJECT *v42; // rsi
  int DeviceCharacteristics; // [rsp+20h] [rbp-48h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-40h]
  char Exclusiveb; // [rsp+28h] [rbp-40h]
  BOOLEAN Exclusivea[8]; // [rsp+28h] [rbp-40h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-38h]
  int DeviceObjectd; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObjecta; // [rsp+30h] [rbp-38h]
  int DeviceObjectb; // [rsp+30h] [rbp-38h]
  int DeviceObjecte; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObjectc; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT v54; // [rsp+70h] [rbp+8h] BYREF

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
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL * v6);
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
            (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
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
    DeviceObjectd = *(_DWORD *)(a1 + 116);
    *(_DWORD *)Exclusive = (unsigned __int8)v7;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1368),
      4u,
      1u,
      0xBu,
      (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
      *(_QWORD *)Exclusive,
      DeviceObjectd);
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
  DeferredContext = (POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext;
  *(_DWORD *)(a1 + 120) = v12;
  PoolWithTag = ExAllocatePoolWithTag(DeferredContext, 8LL * v12 + 16, 0x43627355u);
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
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        0);
    }
    LODWORD(DeviceObject) = 0;
    ResourcesForFunctionSuspend = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, (size_t)DeviceObject);
    *(_QWORD *)(a1 + 128) = 0LL;
LABEL_71:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v21,
        8,
        17,
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        ResourcesForFunctionSuspend);
    }
    return (unsigned int)ResourcesForFunctionSuspend;
  }
  v23 = 0;
  if ( !*(_DWORD *)(a1 + 116) )
    goto LABEL_62;
  while ( 1 )
  {
    v24 = *(_QWORD *)(a1 + 1136);
    v25 = 88LL * v23;
    v54 = 0LL;
    v26 = v25 + v24;
    if ( (*(_DWORD *)(v26 + 80) & 0x10) == 0 )
      break;
LABEL_56:
    if ( ++v23 >= *(_DWORD *)(a1 + 116) )
      goto LABEL_62;
  }
  if ( v5 >= *(_DWORD *)(a1 + 120) )
  {
    ResourcesForFunctionSuspend = -1073741668;
    goto LABEL_65;
  }
  v27 = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x570u, 0LL, 0x22u, 0x80u, 0, &v54);
  ResourcesForFunctionSuspend = v27;
  if ( v27 >= 0 && v54 )
  {
    DeviceExtension = (char *)v54->DeviceExtension;
    memset(DeviceExtension + 5, 0, 0x56BuLL);
    strcpy(DeviceExtension, "UsbC");
    v30 = DeviceExtension + 8;
    v54->Flags |= 0x2000u;
    *(_DWORD *)v30 = 1131373648;
    *((_DWORD *)v30 + 1) = v23;
    *((_QWORD *)v30 + 28) = v54;
    *((_QWORD *)v30 + 29) = a1;
    *((_QWORD *)v30 + 36) = 0LL;
    v30[118] = 0;
    *((_QWORD *)v30 + 30) = v26;
    *((_DWORD *)v30 + 4) = 1;
    *((_QWORD *)v30 + 51) = 0LL;
    *((_DWORD *)v30 + 74) = 8;
    v30[301] = *(_BYTE *)(a1 + 1362) == 0;
    *((_QWORD *)v30 + 49) = *(_QWORD *)(a1 + 1368);
    *((_QWORD *)v30 + 44) = v30 + 344;
    *((_QWORD *)v30 + 43) = v30 + 344;
    *((_QWORD *)v30 + 42) = 0LL;
    *((_QWORD *)v30 + 45) = 0LL;
    *((_DWORD *)v30 + 77) = 1;
    KeInitializeEvent((PRKEVENT)v30 + 13, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v30 + 35);
    KeInitializeEvent((PRKEVENT)(v30 + 416), SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)v30 + 55);
    *((_QWORD *)v30 + 57) = v30 + 448;
    *((_QWORD *)v30 + 56) = v30 + 448;
    *((_QWORD *)v30 + 13) = v30 + 96;
    *((_QWORD *)v30 + 12) = v30 + 96;
    IoCsqInitialize(
      (PIO_CSQ)(v30 + 32),
      (PIO_CSQ_INSERT_IRP)WaitWakeInsertIrp,
      (PIO_CSQ_REMOVE_IRP)WaitWakeRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)WaitWakePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)WaitWakeAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)WaitWakeReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)WaitWakeCancelComplete);
    *((_QWORD *)v30 + 24) = v30 + 184;
    *((_QWORD *)v30 + 23) = v30 + 184;
    IoCsqInitialize(
      (PIO_CSQ)(v30 + 120),
      (PIO_CSQ_INSERT_IRP)PdoIdleInsertIrp,
      (PIO_CSQ_REMOVE_IRP)PdoIdleRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)PdoIdleAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)PdoIdleReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)PdoIdleCancelComplete);
    KeInitializeEvent((PRKEVENT)(v30 + 200), NotificationEvent, 1u);
    v31 = *(unsigned __int8 *)(v26 + 5);
    *((_DWORD *)v30 + 2) = v31;
    v32 = *(unsigned __int8 *)(v26 + 6);
    *((_DWORD *)v30 + 3) = v32;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      DeviceObjectb = v31;
      *(_DWORD *)Exclusivea = v32;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0xEu,
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        *(_QWORD *)Exclusivea);
    }
    *((_OWORD *)v30 + 16) = *(_OWORD *)(a1 + 96);
    *((_WORD *)v30 + 136) = *(_WORD *)(a1 + 112);
    v33 = ***(unsigned __int8 ****)(v26 + 8);
    v34 = *((_QWORD *)v30 + 29);
    if ( *(_WORD *)(v34 + 98) > 0x200u && (*(_DWORD *)(v34 + 1224) & 0x20) == 0 )
    {
      v35 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(v34 + 48),
              ***(PVOID ***)(v26 + 8),
              v33[2],
              -1,
              8,
              6,
              98);
      if ( v35 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v30 + 29) + 1363LL) )
        {
          v30[303] = 1;
          v30[304] = v35->bAlternateSetting;
        }
      }
    }
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&WPP_MAIN_CB.Reserved,
      0x11B1074u,
      0LL,
      0LL,
      (__int64)&Feature_IPPoverUSB_logged_traits,
      0,
      DeviceObjectb);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)(&WPP_MAIN_CB.Reserved + 1),
      0x14FE94Du,
      0LL,
      0LL,
      (__int64)&Feature_WcosIPPoverUSB_logged_traits,
      1u,
      DeviceObjecte);
    if ( !IHVPrinterDriversAllowed() && v33[5] == 0xFF )
    {
      v36 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(*((_QWORD *)v30 + 29) + 48LL),
              v33,
              v33[2],
              -1,
              7,
              1,
              4);
      if ( v36 )
      {
        v30[303] = 1;
        v30[304] = v36->bAlternateSetting;
      }
    }
    v37 = *(_BYTE *)(***(_QWORD ***)(v26 + 8) + 8LL);
    if ( v37 )
      v30[271] = v37;
    v38 = *(_QWORD *)(v26 + 16);
    if ( v38 )
    {
      v39 = *(_BYTE *)(v38 + 7);
      if ( v39 )
        v30[271] = v39;
    }
    v21 = v5++;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v21 + 8) = v54;
    *(_QWORD *)(*(_QWORD *)(a1 + 1136) + v25 + 72) = v54;
    v54->StackSize = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
    if ( *(_BYTE *)(a1 + 1361) )
      SetFunctionHandleData(a1, v30, *(_QWORD *)(*(_QWORD *)(a1 + 1352) + 8LL * v23));
    if ( *(_BYTE *)(a1 + 1362) )
    {
      ResourcesForFunctionSuspend = AllocateResourcesForFunctionSuspend(a1, v30);
      if ( ResourcesForFunctionSuspend < 0 )
        goto LABEL_62;
      *(_BYTE *)(*((_QWORD *)v30 + 48) + 57LL) = IsFunctionRemoteWakeCapable(a1, v30);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectc) = v5;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0xFu,
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        v54,
        DeviceObjectc);
    }
    goto LABEL_56;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v28) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v28,
      8,
      13,
      (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
      v27);
  }
  LODWORD(DeviceObjecta) = 0;
  RecordStartFailData(a1, ResourcesForFunctionSuspend, 0, -1610612731, 1129530930, 0LL, (size_t)DeviceObjecta);
LABEL_62:
  if ( ResourcesForFunctionSuspend < 0 )
  {
LABEL_65:
    v40 = *(_QWORD **)(a1 + 128);
    if ( v40 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 120); ++i )
      {
        v40 = *(_QWORD **)(a1 + 128);
        v42 = (_DEVICE_OBJECT *)v40[i + 1];
        if ( v42 )
        {
          FreeResourcesForFunctionSuspend(v42->DeviceExtension);
          IoDeleteDevice(v42);
          v40 = *(_QWORD **)(a1 + 128);
        }
      }
      ExFreePoolWithTag(v40, 0x43627355u);
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    goto LABEL_71;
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
      (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
      *(_DWORD *)(a1 + 120));
  }
  return (unsigned int)ResourcesForFunctionSuspend;
}
