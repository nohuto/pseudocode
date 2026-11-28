/*
 * XREFs of DispatchPdoUrb @ 0x1C0001B10
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017F0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004D10 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006200 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00063B0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006540 (WPP_RECORDER_SF_qd.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C00095D0 (BuildFunctionConfigurationDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000AB40 (UsbcForwardIrpWithCompletion.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AC50 (DispatchPdoUrbSelectConfiguration.c)
 *     GetEndpointPriority @ 0x1C000E72C (GetEndpointPriority.c)
 *     WPP_RECORDER_SF_D @ 0x1C00105AC (WPP_RECORDER_SF_D_ea_1C00105AC.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0012424 (WPP_RECORDER_SF_qD_ea_1C0012424.c)
 */

__int64 __fastcall DispatchPdoUrb(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  __int64 v3; // r15
  _IO_SECURITY_CONTEXT *SecurityContext; // r13
  int v7; // r12d
  char *PoolWithTag; // rax
  int v9; // edx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  signed __int32 v12; // edi
  int v13; // edx
  _DEVICE_OBJECT *v14; // rcx
  unsigned __int32 v15; // esi
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  int v18; // edx
  unsigned int v19; // edi
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  signed __int32 v23; // edi
  _QWORD *v24; // r9
  _QWORD *v25; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_SECURITY_CONTEXT *v27; // r13
  char v28; // r8
  _QWORD *v29; // r13
  _DEVICE_OBJECT *v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rdx
  struct _IO_REMOVE_LOCK *v34; // rcx
  unsigned __int32 v35; // eax
  unsigned int v36; // eax
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  struct _KLOCK_QUEUE_HANDLE *v39; // rcx
  _QWORD *v40; // rdx
  __int64 v41; // rcx
  __int16 v42; // ax
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  _QWORD *v45; // rdx
  _QWORD *v46; // rdx
  _QWORD *v47; // rax
  signed __int32 v48; // edi
  _QWORD *v49; // r8
  _QWORD *v50; // rdx
  bool v51; // zf
  char v52; // r8
  unsigned int v53; // r9d
  __int64 v54; // r12
  __int64 v55; // r12
  __int64 **v56; // rcx
  unsigned int v57; // eax
  __int64 *v58; // r14
  __int64 v59; // rdx
  __int64 v60; // rdi
  __int64 v61; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+58h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+70h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+B8h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+D0h] [rbp+17h] BYREF
  int v69; // [rsp+120h] [rbp+67h] BYREF

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 232);
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        (_DWORD)a2,
        8,
        30,
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    UsbcCompleteIrp(v3, 3221225485LL, v2);
    return 3221225485LL;
  }
  v7 = WORD1(SecurityContext->SecurityQos);
  if ( *(_BYTE *)(a1 + 404) == 1 && *(_BYTE *)(a1 + 405) == 1 && (unsigned __int16)(v7 - 53) > 1u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        (_DWORD)a2,
        8,
        31,
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    HIDWORD(SecurityContext->SecurityQos) = -1073741807;
    UsbcCompleteIrp(v3, 3221225473LL, v2);
    return 3221225473LL;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &LockHandle);
  if ( (unsigned int)(*(_DWORD *)(v3 + 12) - 5) <= 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v19 = -1073741436;
    goto LABEL_134;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, 0x28uLL, 0x43627355u);
  if ( !PoolWithTag )
  {
    if ( *(_BYTE *)(v3 + 1376) )
      goto LABEL_15;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.Dpc.ProcessorHistory,
        v9,
        8,
        55,
        (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v19 = -1073741670;
LABEL_134:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 392),
        v18,
        8,
        32,
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        *(_QWORD *)(a1 + 224),
        *(_DWORD *)(v3 + 12));
    }
    UsbcCompleteIrp(v3, v19, v2);
    return v19;
  }
  *(_QWORD *)(PoolWithTag + 4) = 0LL;
  *(_QWORD *)(PoolWithTag + 12) = 0LL;
  *((_DWORD *)PoolWithTag + 5) = 0;
  *((_QWORD *)PoolWithTag + 3) = 1347768898LL;
  *(_DWORD *)PoolWithTag = 1801678668;
  *((_QWORD *)PoolWithTag + 4) = v2;
  v10 = PoolWithTag + 8;
  v11 = *(_QWORD **)(v3 + 272);
  if ( *v11 != v3 + 264 )
    goto LABEL_103;
  *v10 = v3 + 264;
  v10[1] = v11;
  *v11 = v10;
  *(_QWORD *)(v3 + 272) = v10;
LABEL_15:
  v12 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v3 + 280)) == 1 )
    KeResetEvent((PRKEVENT)(v3 + 288));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 392),
        v13,
        1,
        33,
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        *(_QWORD *)(a1 + 224),
        (char)SecurityContext);
    }
    return (unsigned int)DispatchPdoUrbSelectConfiguration(a1, v2);
  }
  if ( v7 != 1 )
  {
    if ( v7 != 11 )
    {
      if ( v7 != 59 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v13) = 5;
          WPP_RECORDER_SF_D(
            *(_QWORD *)(a1 + 392),
            v13,
            4,
            36,
            (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
            v7);
        }
        v14 = *(_DEVICE_OBJECT **)(v3 + 40);
        ++v2->CurrentLocation;
        ++v2->Tail.Overlay.CurrentStackLocation;
        v15 = IofCallDriver(v14, v2);
        memset(&v63, 0, sizeof(v63));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v63);
        v16 = *(_QWORD **)(v3 + 232);
        if ( v16 != (_QWORD *)(v3 + 232) )
        {
          while ( 1 )
          {
            v17 = (_QWORD *)*v16;
            if ( (_IRP *)v16[3] == v2 )
              break;
            v16 = (_QWORD *)*v16;
            if ( v17 == (_QWORD *)(v3 + 232) )
              goto LABEL_35;
          }
          if ( (_QWORD *)v17[1] != v16 )
            goto LABEL_103;
          v20 = (_QWORD *)v16[1];
          if ( (_QWORD *)*v20 != v16 )
            goto LABEL_103;
          *v20 = v17;
          v17[1] = v20;
          ExFreePoolWithTag(v16 - 1, 0x43627355u);
        }
LABEL_35:
        KeReleaseInStackQueuedSpinLock(&v63);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v2, 0x20u);
        memset(&v64, 0, sizeof(v64));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v64);
        v21 = (_QWORD *)(v3 + 264);
        v22 = *(_QWORD **)(v3 + 264);
        if ( v22 == (_QWORD *)(v3 + 264) )
        {
LABEL_38:
          if ( *(_BYTE *)(v3 + 1376) == 1 )
          {
            v12 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v21) = 3;
            WPP_RECORDER_SF_(
              WPP_MAIN_CB.Dpc.ProcessorHistory,
              (_DWORD)v21,
              8,
              56,
              (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
          }
LABEL_45:
          KeReleaseInStackQueuedSpinLock(&v64);
          if ( !v12 )
          {
LABEL_46:
            KeSetEvent((PRKEVENT)(v3 + 288), 0, 0);
            return v15;
          }
          return v15;
        }
        while ( (_IRP *)v22[3] != v2 )
        {
          v22 = (_QWORD *)*v22;
          if ( v22 == v21 )
            goto LABEL_38;
        }
        v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
        v24 = (_QWORD *)*v22;
        v12 = v23 - 1;
        if ( *(_QWORD **)(*v22 + 8LL) == v22 )
        {
          v25 = (_QWORD *)v22[1];
          if ( (_QWORD *)*v25 == v22 )
          {
            *v25 = v24;
            v24[1] = v25;
            ExFreePoolWithTag(v22 - 1, 0x43627355u);
            goto LABEL_45;
          }
        }
LABEL_103:
        __fastfail(3u);
      }
      goto LABEL_108;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v13) = 5;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 392),
        v13,
        1,
        34,
        (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
        *(_QWORD *)(a1 + 224),
        (char)SecurityContext);
    }
    CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
    v3 = *(_QWORD *)(a1 + 232);
    v27 = CurrentStackLocation->Parameters.Create.SecurityContext;
    v28 = BYTE3(v27[5].AccessState);
    if ( v28 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(CurrentStackLocation) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v3 + 1368),
          (_DWORD)CurrentStackLocation,
          1,
          27,
          (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
          *(_QWORD *)(a1 + 224));
      }
      if ( HIDWORD(v27[1].AccessState) < 0x12 )
      {
        v15 = -1073741306;
      }
      else
      {
        v41 = *(_QWORD *)&v27[1].DesiredAccess;
        *(_OWORD *)v41 = *(_OWORD *)(a1 + 256);
        v42 = *(_WORD *)(a1 + 272);
        v15 = 0;
        *(_WORD *)(v41 + 16) = v42;
      }
      HIDWORD(v27[1].AccessState) = 18;
      HIDWORD(v27->SecurityQos) = v15 != 0 ? 0x80000000 : 0;
      v2->IoStatus.Status = v15;
      IofCompleteRequest(v2, 0);
      memset(&v67, 0, sizeof(v67));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v67);
      v43 = *(_QWORD **)(v3 + 232);
      if ( v43 != (_QWORD *)(v3 + 232) )
      {
        while ( 1 )
        {
          v44 = (_QWORD *)*v43;
          if ( (_IRP *)v43[3] == v2 )
            break;
          v43 = (_QWORD *)*v43;
          if ( v44 == (_QWORD *)(v3 + 232) )
            goto LABEL_93;
        }
        if ( (_QWORD *)v44[1] != v43 )
          goto LABEL_103;
        v45 = (_QWORD *)v43[1];
        if ( (_QWORD *)*v45 != v43 )
          goto LABEL_103;
        *v45 = v44;
        v44[1] = v45;
        ExFreePoolWithTag(v43 - 1, 0x43627355u);
      }
LABEL_93:
      v39 = &v67;
    }
    else
    {
      if ( BYTE3(v27[5].AccessState) != 2 )
      {
        v29 = *(_QWORD **)(a1 + 232);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(CurrentStackLocation) = 5;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v3 + 1368),
            (_DWORD)CurrentStackLocation,
            1,
            29,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224),
            v28);
          CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
          v29 = *(_QWORD **)(a1 + 232);
        }
        v30 = (_DEVICE_OBJECT *)v29[5];
        ++v2->CurrentLocation;
        v2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
        v15 = IofCallDriver(v30, v2);
        memset(&v65, 0, sizeof(v65));
        KeAcquireInStackQueuedSpinLock(v29 + 31, &v65);
        v31 = (_QWORD *)v29[29];
        if ( v31 != v29 + 29 )
        {
          while ( 1 )
          {
            v32 = (_QWORD *)*v31;
            if ( (_IRP *)v31[3] == v2 )
              break;
            v31 = (_QWORD *)*v31;
            if ( v32 == v29 + 29 )
              goto LABEL_62;
          }
          if ( (_QWORD *)v32[1] != v31 )
            goto LABEL_103;
          v33 = (_QWORD *)v31[1];
          if ( (_QWORD *)*v33 != v31 )
            goto LABEL_103;
          *v33 = v32;
          v32[1] = v33;
          ExFreePoolWithTag(v31 - 1, 0x43627355u);
        }
LABEL_62:
        KeReleaseInStackQueuedSpinLock(&v65);
        v34 = (struct _IO_REMOVE_LOCK *)(v29 + 25);
LABEL_95:
        IoReleaseRemoveLockEx(v34, v2, 0x20u);
        memset(&v68, 0, sizeof(v68));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v68);
        v46 = (_QWORD *)(v3 + 264);
        v47 = *(_QWORD **)(v3 + 264);
        if ( v47 == (_QWORD *)(v3 + 264) )
        {
LABEL_98:
          if ( *(_BYTE *)(v3 + 1376) == 1 )
          {
            v12 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v46) = 3;
            WPP_RECORDER_SF_(
              WPP_MAIN_CB.Dpc.ProcessorHistory,
              (_DWORD)v46,
              8,
              56,
              (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids);
          }
        }
        else
        {
          while ( (_IRP *)v47[3] != v2 )
          {
            v47 = (_QWORD *)*v47;
            if ( v47 == v46 )
              goto LABEL_98;
          }
          v48 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
          v49 = (_QWORD *)*v47;
          v12 = v48 - 1;
          if ( *(_QWORD **)(*v47 + 8LL) != v47 )
            goto LABEL_103;
          v50 = (_QWORD *)v47[1];
          if ( (_QWORD *)*v50 != v47 )
            goto LABEL_103;
          *v50 = v49;
          v49[1] = v50;
          ExFreePoolWithTag(v47 - 1, 0x43627355u);
        }
        KeReleaseInStackQueuedSpinLock(&v68);
        if ( !v12 )
          goto LABEL_46;
        return v15;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(CurrentStackLocation) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v3 + 1368),
          (_DWORD)CurrentStackLocation,
          1,
          28,
          (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
          *(_QWORD *)(a1 + 224));
      }
      v35 = BuildFunctionConfigurationDescriptor(
              a1,
              *(_QWORD *)&v27[1].DesiredAccess,
              HIDWORD(v27[1].AccessState),
              (char *)&v27[1].AccessState + 4);
      v15 = v35;
      if ( v35 != 0x80000000 )
      {
        if ( v35 == -1073741811 )
        {
          HIDWORD(v27->SecurityQos) = -2147482880;
        }
        else if ( v35 )
        {
          v36 = 0x40000000;
          if ( v15 != 259 )
            v36 = 0x80000000;
          HIDWORD(v27->SecurityQos) = v36;
        }
        else
        {
          HIDWORD(v27->SecurityQos) = 0;
        }
      }
      v2->IoStatus.Status = v15;
      IofCompleteRequest(v2, 0);
      memset(&v66, 0, sizeof(v66));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v66);
      v37 = *(_QWORD **)(v3 + 232);
      if ( v37 != (_QWORD *)(v3 + 232) )
      {
        while ( 1 )
        {
          v38 = (_QWORD *)*v37;
          if ( (_IRP *)v37[3] == v2 )
            break;
          v37 = (_QWORD *)*v37;
          if ( v38 == (_QWORD *)(v3 + 232) )
          {
            v39 = &v66;
            goto LABEL_94;
          }
        }
        if ( (_QWORD *)v38[1] != v37 )
          goto LABEL_103;
        v40 = (_QWORD *)v37[1];
        if ( (_QWORD *)*v40 != v37 )
          goto LABEL_103;
        *v40 = v38;
        v38[1] = v40;
        ExFreePoolWithTag(v37 - 1, 0x43627355u);
      }
      v39 = &v66;
    }
LABEL_94:
    KeReleaseInStackQueuedSpinLock(v39);
    v34 = (struct _IO_REMOVE_LOCK *)(v3 + 200);
    goto LABEL_95;
  }
LABEL_108:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 392),
      v13,
      1,
      35,
      (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
      *(_QWORD *)(a1 + 224),
      (char)SecurityContext);
  }
  v51 = v7 == 1;
  if ( v7 == 1 )
    v52 = BYTE2(SecurityContext[1].AccessState);
  else
    v52 = BYTE2(SecurityContext[2].SecurityQos);
  v53 = *(_DWORD *)(a1 + 12);
  v54 = 32LL;
  if ( !v51 )
    v54 = 48LL;
  v55 = (__int64)SecurityContext + v54;
  v56 = *(__int64 ***)(*(_QWORD *)(a1 + 240) + 8LL);
  v57 = 0;
  if ( v53 )
  {
    while ( 1 )
    {
      v58 = *v56;
      v59 = (*v56)[1];
      if ( *(_BYTE *)(v59 + 2) == v52 )
        break;
      ++v57;
      ++v56;
      if ( v57 >= v53 )
        return UsbcForwardIrpWithCompletion(
                 v3,
                 *(_QWORD *)(v3 + 40),
                 v2,
                 &CompletionPdoSelectInterface,
                 *(_QWORD *)(a1 + 224),
                 a1);
    }
    v60 = 0LL;
    if ( *(_DWORD *)(v59 + 16) )
    {
      do
      {
        v61 = *v58;
        v69 = 0;
        if ( (int)GetEndpointPriority(a1, v61, (unsigned int)v60, &v69) >= 0 )
        {
          switch ( v69 )
          {
            case 1:
              *(_DWORD *)(v55 + 24 * v60 + 44) |= 0x10u;
              break;
            case 2:
              *(_DWORD *)(v55 + 24 * v60 + 44) |= 0x20u;
              break;
            case 3:
              *(_DWORD *)(v55 + 24 * v60 + 44) |= 0x30u;
              break;
          }
        }
        v60 = (unsigned int)(v60 + 1);
      }
      while ( (unsigned int)v60 < *(_DWORD *)(v58[1] + 16) );
    }
  }
  return UsbcForwardIrpWithCompletion(
           v3,
           *(_QWORD *)(v3 + 40),
           v2,
           &CompletionPdoSelectInterface,
           *(_QWORD *)(a1 + 224),
           a1);
}
