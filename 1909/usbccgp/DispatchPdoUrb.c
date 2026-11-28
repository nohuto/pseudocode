/*
 * XREFs of DispatchPdoUrb @ 0x1C0001B10
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017F0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004D50 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00063F0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C0009610 (BuildFunctionConfigurationDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000AB90 (UsbcForwardIrpWithCompletion.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000ACA0 (DispatchPdoUrbSelectConfiguration.c)
 *     GetEndpointPriority @ 0x1C000E7F4 (GetEndpointPriority.c)
 *     WPP_RECORDER_SF_D @ 0x1C00104FC (WPP_RECORDER_SF_D_ea_1C00104FC.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001236C (WPP_RECORDER_SF_qD_ea_1C001236C.c)
 */

__int64 __fastcall DispatchPdoUrb(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  __int64 v3; // r13
  _IO_SECURITY_CONTEXT *SecurityContext; // r12
  char *PoolWithTag; // rax
  int v8; // edx
  unsigned int v9; // edi
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  signed __int32 v12; // esi
  int v13; // edx
  _DEVICE_OBJECT *v14; // rcx
  unsigned __int32 v15; // r14d
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  int v18; // edx
  unsigned int v19; // edi
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  signed __int32 v23; // esi
  _QWORD *v24; // r9
  _QWORD *v25; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_SECURITY_CONTEXT *v27; // r12
  _QWORD *v28; // rdi
  _DEVICE_OBJECT *v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rcx
  _QWORD *v32; // rdx
  struct _IO_REMOVE_LOCK *v33; // rcx
  unsigned __int32 v34; // eax
  unsigned int v35; // eax
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  struct _KLOCK_QUEUE_HANDLE *v38; // rcx
  _QWORD *v39; // rdx
  __int64 v40; // rcx
  __int16 v41; // ax
  _QWORD *v42; // rax
  _QWORD *v43; // rcx
  _QWORD *v44; // rdx
  _QWORD *v45; // rdx
  _QWORD *v46; // rax
  signed __int32 v47; // esi
  _QWORD *v48; // r8
  _QWORD *v49; // rdx
  char v50; // r8
  unsigned int v51; // r9d
  __int64 v52; // r15
  __int64 v53; // rcx
  __int64 v54; // r15
  unsigned int v55; // eax
  _QWORD *v56; // rsi
  __int64 v57; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-89h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+58h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+70h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+88h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+A0h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+B8h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+D0h] [rbp+7h] BYREF
  unsigned __int16 v65; // [rsp+130h] [rbp+67h]
  int v66; // [rsp+138h] [rbp+6Fh] BYREF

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
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    UsbcCompleteIrp(v3, 3221225485LL, v2);
    return 3221225485LL;
  }
  v65 = WORD1(SecurityContext->SecurityQos);
  if ( *(_BYTE *)(a1 + 404) == 1
    && *(_BYTE *)(a1 + 405) == 1
    && (unsigned __int16)(WORD1(SecurityContext->SecurityQos) - 53) > 1u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        (_DWORD)a2,
        8,
        31,
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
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
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
  v9 = 0;
  if ( !PoolWithTag )
  {
    if ( *(_BYTE *)(v3 + 1376) )
      goto LABEL_15;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        v8,
        8,
        55,
        (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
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
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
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
  v13 = v65;
  if ( !v65 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 392),
        v13,
        1,
        33,
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
        *(_QWORD *)(a1 + 224),
        (char)SecurityContext);
    }
    return (unsigned int)DispatchPdoUrbSelectConfiguration(a1, v2);
  }
  if ( v65 != 1 )
  {
    if ( v65 != 11 )
    {
      if ( v65 != 59 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v13) = 5;
          WPP_RECORDER_SF_D(
            *(_QWORD *)(a1 + 392),
            v13,
            4,
            36,
            (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
            v65);
        }
        v14 = *(_DEVICE_OBJECT **)(v3 + 40);
        ++v2->CurrentLocation;
        ++v2->Tail.Overlay.CurrentStackLocation;
        v15 = IofCallDriver(v14, v2);
        memset(&v59, 0, sizeof(v59));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v59);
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
        KeReleaseInStackQueuedSpinLock(&v59);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v2, 0x20u);
        memset(&v60, 0, sizeof(v60));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v60);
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
              WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
              (_DWORD)v21,
              8,
              56,
              (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
          }
LABEL_45:
          KeReleaseInStackQueuedSpinLock(&v60);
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
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
        *(_QWORD *)(a1 + 224),
        (char)SecurityContext);
    }
    CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
    v3 = *(_QWORD *)(a1 + 232);
    v27 = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( BYTE3(v27[5].AccessState) == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(CurrentStackLocation) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v3 + 1368),
          (_DWORD)CurrentStackLocation,
          1,
          27,
          (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
          *(_QWORD *)(a1 + 224));
      }
      if ( HIDWORD(v27[1].AccessState) < 0x12 )
      {
        v15 = -1073741306;
      }
      else
      {
        v40 = *(_QWORD *)&v27[1].DesiredAccess;
        *(_OWORD *)v40 = *(_OWORD *)(a1 + 256);
        v41 = *(_WORD *)(a1 + 272);
        v15 = 0;
        *(_WORD *)(v40 + 16) = v41;
      }
      HIDWORD(v27[1].AccessState) = 18;
      HIDWORD(v27->SecurityQos) = v15 != 0 ? 0x80000000 : 0;
      v2->IoStatus.Status = v15;
      IofCompleteRequest(v2, 0);
      memset(&v63, 0, sizeof(v63));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v63);
      v42 = *(_QWORD **)(v3 + 232);
      if ( v42 != (_QWORD *)(v3 + 232) )
      {
        while ( 1 )
        {
          v43 = (_QWORD *)*v42;
          if ( (_IRP *)v42[3] == v2 )
            break;
          v42 = (_QWORD *)*v42;
          if ( v43 == (_QWORD *)(v3 + 232) )
            goto LABEL_93;
        }
        if ( (_QWORD *)v43[1] != v42 )
          goto LABEL_103;
        v44 = (_QWORD *)v42[1];
        if ( (_QWORD *)*v44 != v42 )
          goto LABEL_103;
        *v44 = v43;
        v43[1] = v44;
        ExFreePoolWithTag(v42 - 1, 0x43627355u);
      }
LABEL_93:
      v38 = &v63;
    }
    else
    {
      if ( BYTE3(v27[5].AccessState) != 2 )
      {
        v28 = *(_QWORD **)(a1 + 232);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(CurrentStackLocation) = 5;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v3 + 1368),
            (_DWORD)CurrentStackLocation,
            1,
            29,
            (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
            *(_QWORD *)(a1 + 224),
            BYTE3(v27[5].AccessState));
          CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
          v28 = *(_QWORD **)(a1 + 232);
        }
        v29 = (_DEVICE_OBJECT *)v28[5];
        ++v2->CurrentLocation;
        v2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
        v15 = IofCallDriver(v29, v2);
        memset(&v61, 0, sizeof(v61));
        KeAcquireInStackQueuedSpinLock(v28 + 31, &v61);
        v30 = (_QWORD *)v28[29];
        if ( v30 != v28 + 29 )
        {
          while ( 1 )
          {
            v31 = (_QWORD *)*v30;
            if ( (_IRP *)v30[3] == v2 )
              break;
            v30 = (_QWORD *)*v30;
            if ( v31 == v28 + 29 )
              goto LABEL_62;
          }
          if ( (_QWORD *)v31[1] != v30 )
            goto LABEL_103;
          v32 = (_QWORD *)v30[1];
          if ( (_QWORD *)*v32 != v30 )
            goto LABEL_103;
          *v32 = v31;
          v31[1] = v32;
          ExFreePoolWithTag(v30 - 1, 0x43627355u);
        }
LABEL_62:
        KeReleaseInStackQueuedSpinLock(&v61);
        v33 = (struct _IO_REMOVE_LOCK *)(v28 + 25);
LABEL_95:
        IoReleaseRemoveLockEx(v33, v2, 0x20u);
        memset(&v64, 0, sizeof(v64));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v64);
        v45 = (_QWORD *)(v3 + 264);
        v46 = *(_QWORD **)(v3 + 264);
        if ( v46 == (_QWORD *)(v3 + 264) )
        {
LABEL_98:
          if ( *(_BYTE *)(v3 + 1376) == 1 )
          {
            v12 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v45) = 3;
            WPP_RECORDER_SF_(
              WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
              (_DWORD)v45,
              8,
              56,
              (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
          }
        }
        else
        {
          while ( (_IRP *)v46[3] != v2 )
          {
            v46 = (_QWORD *)*v46;
            if ( v46 == v45 )
              goto LABEL_98;
          }
          v47 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
          v48 = (_QWORD *)*v46;
          v12 = v47 - 1;
          if ( *(_QWORD **)(*v46 + 8LL) != v46 )
            goto LABEL_103;
          v49 = (_QWORD *)v46[1];
          if ( (_QWORD *)*v49 != v46 )
            goto LABEL_103;
          *v49 = v48;
          v48[1] = v49;
          ExFreePoolWithTag(v46 - 1, 0x43627355u);
        }
        KeReleaseInStackQueuedSpinLock(&v64);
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
          (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
          *(_QWORD *)(a1 + 224));
      }
      v34 = BuildFunctionConfigurationDescriptor(
              a1,
              *(_QWORD *)&v27[1].DesiredAccess,
              HIDWORD(v27[1].AccessState),
              (char *)&v27[1].AccessState + 4);
      v15 = v34;
      if ( v34 != 0x80000000 )
      {
        if ( v34 == -1073741811 )
        {
          HIDWORD(v27->SecurityQos) = -2147482880;
        }
        else if ( v34 )
        {
          v35 = 0x40000000;
          if ( v15 != 259 )
            v35 = 0x80000000;
          HIDWORD(v27->SecurityQos) = v35;
        }
        else
        {
          HIDWORD(v27->SecurityQos) = 0;
        }
      }
      v2->IoStatus.Status = v15;
      IofCompleteRequest(v2, 0);
      memset(&v62, 0, sizeof(v62));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v62);
      v36 = *(_QWORD **)(v3 + 232);
      if ( v36 != (_QWORD *)(v3 + 232) )
      {
        while ( 1 )
        {
          v37 = (_QWORD *)*v36;
          if ( (_IRP *)v36[3] == v2 )
            break;
          v36 = (_QWORD *)*v36;
          if ( v37 == (_QWORD *)(v3 + 232) )
          {
            v38 = &v62;
            goto LABEL_94;
          }
        }
        if ( (_QWORD *)v37[1] != v36 )
          goto LABEL_103;
        v39 = (_QWORD *)v36[1];
        if ( (_QWORD *)*v39 != v36 )
          goto LABEL_103;
        *v39 = v37;
        v37[1] = v39;
        ExFreePoolWithTag(v36 - 1, 0x43627355u);
      }
      v38 = &v62;
    }
LABEL_94:
    KeReleaseInStackQueuedSpinLock(v38);
    v33 = (struct _IO_REMOVE_LOCK *)(v3 + 200);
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
      (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
      *(_QWORD *)(a1 + 224),
      (char)SecurityContext);
  }
  if ( v65 == 1 )
    v50 = BYTE2(SecurityContext[1].AccessState);
  else
    v50 = BYTE2(SecurityContext[2].SecurityQos);
  v51 = *(_DWORD *)(a1 + 12);
  v52 = 32LL;
  if ( v65 != 1 )
    v52 = 48LL;
  v53 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 8LL);
  v54 = (__int64)SecurityContext + v52;
  v55 = 0;
  if ( v51 )
  {
    while ( 1 )
    {
      v56 = *(_QWORD **)v53;
      v57 = *(_QWORD *)(*(_QWORD *)v53 + 8LL);
      if ( *(_BYTE *)(v57 + 2) == v50 )
        break;
      ++v55;
      v53 += 8LL;
      if ( v55 >= v51 )
        return UsbcForwardIrpWithCompletion(
                 v3,
                 *(_QWORD *)(v3 + 40),
                 v2,
                 &CompletionPdoSelectInterface,
                 *(_QWORD *)(a1 + 224),
                 a1);
    }
    if ( *(_DWORD *)(v57 + 16) )
    {
      do
      {
        if ( (int)GetEndpointPriority(a1, *v56, v9, &v66) >= 0 )
        {
          switch ( v66 )
          {
            case 1:
              *(_DWORD *)(v54 + 24LL * v9 + 44) |= 0x10u;
              break;
            case 2:
              *(_DWORD *)(v54 + 24LL * v9 + 44) |= 0x20u;
              break;
            case 3:
              *(_DWORD *)(v54 + 24LL * v9 + 44) |= 0x30u;
              break;
          }
        }
        ++v9;
      }
      while ( v9 < *(_DWORD *)(v56[1] + 16LL) );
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
