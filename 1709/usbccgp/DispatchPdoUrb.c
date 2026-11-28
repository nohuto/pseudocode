/*
 * XREFs of DispatchPdoUrb @ 0x1C0001820
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001730 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0003BA0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0005400 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C00083C0 (BuildFunctionConfigurationDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C0009800 (UsbcForwardIrpWithCompletion.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C00098C0 (DispatchPdoUrbSelectConfiguration.c)
 *     GetEndpointPriority @ 0x1C000BA40 (GetEndpointPriority.c)
 *     WPP_RECORDER_SF_D @ 0x1C000E984 (WPP_RECORDER_SF_D_ea_1C000E984.c)
 *     WPP_RECORDER_SF_qD @ 0x1C00105F8 (WPP_RECORDER_SF_qD_ea_1C00105F8.c)
 */

__int64 __fastcall DispatchPdoUrb(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  __int64 v3; // r15
  _IO_SECURITY_CONTEXT *SecurityContext; // r13
  unsigned __int16 v7; // r12
  unsigned int v8; // esi
  _QWORD *PoolWithTag; // rax
  int v10; // edx
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  signed __int32 v13; // edi
  int v14; // edx
  _DEVICE_OBJECT *v15; // rcx
  NTSTATUS v16; // eax
  unsigned int v17; // r14d
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  struct _KLOCK_QUEUE_HANDLE *v23; // rcx
  int v24; // edx
  unsigned int v25; // edi
  _QWORD *v26; // rdx
  _QWORD *v27; // r8
  signed __int32 v28; // edi
  _QWORD *v29; // r9
  _QWORD *v30; // r8
  _IO_SECURITY_CONTEXT *v31; // r13
  int v32; // edx
  _QWORD *v33; // r13
  _DEVICE_OBJECT *v34; // rcx
  NTSTATUS v35; // eax
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  struct _IO_REMOVE_LOCK *v38; // rcx
  _QWORD *v39; // rdx
  _QWORD *v40; // r8
  unsigned int v41; // eax
  unsigned int v42; // eax
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  struct _KLOCK_QUEUE_HANDLE *v45; // rcx
  _QWORD *v46; // rdx
  _QWORD *v47; // r8
  __int64 v48; // rcx
  __int16 v49; // ax
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  _QWORD *v52; // rdx
  _QWORD *v53; // rax
  _QWORD *v54; // rcx
  _QWORD *v55; // rdx
  _QWORD *v56; // r8
  signed __int32 v57; // edi
  _QWORD *v58; // r8
  _QWORD *v59; // rdx
  char v60; // r9
  __int64 v61; // rax
  unsigned int v62; // r8d
  __int64 v63; // r12
  __int64 v64; // rcx
  unsigned int v65; // eax
  _QWORD *v66; // rdi
  __int64 v67; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+58h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+70h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+B8h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+D0h] [rbp+17h] BYREF
  int v75; // [rsp+120h] [rbp+67h] BYREF

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 232);
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      (_DWORD)a2,
      8,
      30,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *(_QWORD *)(a1 + 224));
    UsbcCompleteIrp(v3, 3221225485LL, v2);
    return 3221225485LL;
  }
  v7 = WORD1(SecurityContext->SecurityQos);
  if ( *(_BYTE *)(a1 + 404) == 1 && *(_BYTE *)(a1 + 405) == 1 && (unsigned __int16)(v7 - 53) > 1u )
  {
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      (_DWORD)a2,
      8,
      31,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *(_QWORD *)(a1 + 224));
    HIDWORD(SecurityContext->SecurityQos) = -1073741807;
    UsbcCompleteIrp(v3, 3221225473LL, v2);
    return 3221225473LL;
  }
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &LockHandle);
  if ( (unsigned int)(*(_DWORD *)(v3 + 12) - 5) <= 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v25 = -1073741436;
    goto LABEL_115;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
  if ( !PoolWithTag )
  {
    if ( *(_BYTE *)(v3 + 1376) )
      goto LABEL_12;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_(
      WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v10,
      8,
      55,
      (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v25 = -1073741670;
LABEL_115:
    LOBYTE(v24) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 392),
      v24,
      8,
      32,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *(_QWORD *)(a1 + 224),
      *(_DWORD *)(v3 + 12));
    UsbcCompleteIrp(v3, v25, v2);
    return v25;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  PoolWithTag[3] = 0LL;
  *(_DWORD *)PoolWithTag = 1801678668;
  *((_DWORD *)PoolWithTag + 6) = 1347768898;
  PoolWithTag[4] = v2;
  v11 = PoolWithTag + 1;
  v12 = *(_QWORD **)(v3 + 272);
  if ( *v12 != v3 + 264 )
    __fastfail(3u);
  *v11 = v3 + 264;
  v11[1] = v12;
  *v12 = v11;
  *(_QWORD *)(v3 + 272) = v11;
LABEL_12:
  v13 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v3 + 280)) == 1 )
    KeResetEvent((PRKEVENT)(v3 + 288));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v14 = v7;
  if ( !v7 )
  {
    LOBYTE(v14) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 392),
      v14,
      1,
      33,
      (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
      *(_QWORD *)(a1 + 224),
      (char)SecurityContext);
    return (unsigned int)DispatchPdoUrbSelectConfiguration(a1, v2);
  }
  if ( v7 != 1 )
  {
    if ( v7 != 11 )
    {
      if ( v7 != 59 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v14) = 5;
          WPP_RECORDER_SF_D(
            *(_QWORD *)(a1 + 392),
            v14,
            4,
            36,
            (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
            v7);
        }
        v15 = *(_DEVICE_OBJECT **)(v3 + 40);
        ++v2->CurrentLocation;
        ++v2->Tail.Overlay.CurrentStackLocation;
        v16 = IofCallDriver(v15, v2);
        memset(&v69, 0, sizeof(v69));
        v17 = v16;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v69);
        v18 = *(_QWORD **)(v3 + 232);
        if ( v18 != (_QWORD *)(v3 + 232) )
        {
          while ( 1 )
          {
            v19 = v18 - 1;
            if ( (_IRP *)v18[3] == v2 )
              break;
            v18 = (_QWORD *)*v18;
            if ( v18 == (_QWORD *)(v3 + 232) )
              goto LABEL_23;
          }
          v26 = (_QWORD *)*v18;
          if ( *(_QWORD **)(*v18 + 8LL) != v18 || (v27 = (_QWORD *)v19[2], (_QWORD *)*v27 != v18) )
            __fastfail(3u);
          *v27 = v26;
          v26[1] = v27;
          ExFreePoolWithTag(v19, 0x43627355u);
        }
LABEL_23:
        KeReleaseInStackQueuedSpinLock(&v69);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v2, 0x20u);
        memset(&v70, 0, sizeof(v70));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v70);
        v20 = (_QWORD *)(v3 + 264);
        v21 = *(_QWORD **)(v3 + 264);
        if ( v21 == (_QWORD *)(v3 + 264) )
        {
LABEL_26:
          if ( *(_BYTE *)(v3 + 1376) == 1 )
          {
            v13 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
          }
          else
          {
            LOBYTE(v20) = 3;
            WPP_RECORDER_SF_(
              WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
              (_DWORD)v20,
              8,
              56,
              (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
          }
          v23 = &v70;
        }
        else
        {
          while ( 1 )
          {
            v22 = v21 - 1;
            if ( (_IRP *)v21[3] == v2 )
              break;
            v21 = (_QWORD *)*v21;
            if ( v21 == v20 )
              goto LABEL_26;
          }
          v28 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
          v29 = (_QWORD *)*v21;
          v13 = v28 - 1;
          if ( *(_QWORD **)(*v21 + 8LL) != v21 || (v30 = (_QWORD *)v22[2], (_QWORD *)*v30 != v21) )
            __fastfail(3u);
          *v30 = v29;
          v29[1] = v30;
          ExFreePoolWithTag(v22, 0x43627355u);
          v23 = &v70;
        }
        goto LABEL_93;
      }
      goto LABEL_95;
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v14) = 5;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 392),
        v14,
        1,
        34,
        (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
        *(_QWORD *)(a1 + 224),
        (char)SecurityContext);
    }
    v3 = *(_QWORD *)(a1 + 232);
    v31 = v2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
    v32 = BYTE3(v31[5].AccessState);
    if ( v32 == 1 )
    {
      LOBYTE(v32) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v3 + 1368),
        v32,
        1,
        27,
        (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
        *(_QWORD *)(a1 + 224));
      if ( HIDWORD(v31[1].AccessState) < 0x12 )
      {
        v17 = -1073741306;
      }
      else
      {
        v48 = *(_QWORD *)&v31[1].DesiredAccess;
        *(_OWORD *)v48 = *(_OWORD *)(a1 + 256);
        v49 = *(_WORD *)(a1 + 272);
        v17 = 0;
        *(_WORD *)(v48 + 16) = v49;
      }
      HIDWORD(v31[1].AccessState) = 18;
      HIDWORD(v31->SecurityQos) = v17 != 0 ? 0x80000000 : 0;
      v2->IoStatus.Status = v17;
      IofCompleteRequest(v2, 0);
      memset(&v73, 0, sizeof(v73));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v73);
      v50 = *(_QWORD **)(v3 + 232);
      if ( v50 != (_QWORD *)(v3 + 232) )
      {
        while ( 1 )
        {
          v51 = v50 - 1;
          if ( (_IRP *)v50[3] == v2 )
            break;
          v50 = (_QWORD *)*v50;
          if ( v50 == (_QWORD *)(v3 + 232) )
            goto LABEL_76;
        }
        v55 = (_QWORD *)*v50;
        if ( *(_QWORD **)(*v50 + 8LL) != v50 || (v56 = (_QWORD *)v51[2], (_QWORD *)*v56 != v50) )
          __fastfail(3u);
        *v56 = v55;
        v55[1] = v56;
        ExFreePoolWithTag(v51, 0x43627355u);
      }
LABEL_76:
      v45 = &v73;
    }
    else
    {
      if ( BYTE3(v31[5].AccessState) != 2 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v32) = 5;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v3 + 1368),
            v32,
            1,
            29,
            (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
            *(_QWORD *)(a1 + 224),
            BYTE3(v31[5].AccessState));
        }
        v33 = *(_QWORD **)(a1 + 232);
        v34 = (_DEVICE_OBJECT *)v33[5];
        ++v2->CurrentLocation;
        ++v2->Tail.Overlay.CurrentStackLocation;
        v35 = IofCallDriver(v34, v2);
        memset(&v71, 0, sizeof(v71));
        v17 = v35;
        KeAcquireInStackQueuedSpinLock(v33 + 31, &v71);
        v36 = (_QWORD *)v33[29];
        if ( v36 != v33 + 29 )
        {
          while ( 1 )
          {
            v37 = v36 - 1;
            if ( (_IRP *)v36[3] == v2 )
              break;
            v36 = (_QWORD *)*v36;
            if ( v36 == v33 + 29 )
              goto LABEL_49;
          }
          v39 = (_QWORD *)*v36;
          if ( *(_QWORD **)(*v36 + 8LL) != v36 || (v40 = (_QWORD *)v37[2], (_QWORD *)*v40 != v36) )
            __fastfail(3u);
          *v40 = v39;
          v39[1] = v40;
          ExFreePoolWithTag(v37, 0x43627355u);
        }
LABEL_49:
        KeReleaseInStackQueuedSpinLock(&v71);
        v38 = (struct _IO_REMOVE_LOCK *)(v33 + 25);
        goto LABEL_78;
      }
      LOBYTE(v32) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v3 + 1368),
        v32,
        1,
        28,
        (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
        *(_QWORD *)(a1 + 224));
      v41 = BuildFunctionConfigurationDescriptor(
              a1,
              *(_QWORD *)&v31[1].DesiredAccess,
              HIDWORD(v31[1].AccessState),
              (char *)&v31[1].AccessState + 4);
      v17 = v41;
      if ( v41 != 0x80000000 )
      {
        if ( v41 == -1073741811 )
        {
          HIDWORD(v31->SecurityQos) = -2147482880;
        }
        else if ( v41 )
        {
          v42 = 0x40000000;
          if ( v17 != 259 )
            v42 = 0x80000000;
          HIDWORD(v31->SecurityQos) = v42;
        }
        else
        {
          HIDWORD(v31->SecurityQos) = 0;
        }
      }
      v2->IoStatus.Status = v17;
      IofCompleteRequest(v2, 0);
      memset(&v72, 0, sizeof(v72));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v72);
      v43 = *(_QWORD **)(v3 + 232);
      if ( v43 == (_QWORD *)(v3 + 232) )
      {
LABEL_65:
        v45 = &v72;
      }
      else
      {
        while ( 1 )
        {
          v44 = v43 - 1;
          if ( (_IRP *)v43[3] == v2 )
            break;
          v43 = (_QWORD *)*v43;
          if ( v43 == (_QWORD *)(v3 + 232) )
            goto LABEL_65;
        }
        v46 = (_QWORD *)*v43;
        if ( *(_QWORD **)(*v43 + 8LL) != v43 || (v47 = (_QWORD *)v44[2], (_QWORD *)*v47 != v43) )
          __fastfail(3u);
        *v47 = v46;
        v46[1] = v47;
        ExFreePoolWithTag(v44, 0x43627355u);
        v45 = &v72;
      }
    }
    KeReleaseInStackQueuedSpinLock(v45);
    v38 = (struct _IO_REMOVE_LOCK *)(v3 + 200);
LABEL_78:
    IoReleaseRemoveLockEx(v38, v2, 0x20u);
    memset(&v74, 0, sizeof(v74));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v74);
    v52 = (_QWORD *)(v3 + 264);
    v53 = *(_QWORD **)(v3 + 264);
    if ( v53 == (_QWORD *)(v3 + 264) )
    {
LABEL_81:
      if ( *(_BYTE *)(v3 + 1376) == 1 )
      {
        v13 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
      }
      else
      {
        LOBYTE(v52) = 3;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
          (_DWORD)v52,
          8,
          56,
          (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
      }
    }
    else
    {
      while ( 1 )
      {
        v54 = v53 - 1;
        if ( (_IRP *)v53[3] == v2 )
          break;
        v53 = (_QWORD *)*v53;
        if ( v53 == v52 )
          goto LABEL_81;
      }
      v57 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
      v58 = (_QWORD *)*v53;
      v13 = v57 - 1;
      if ( *(_QWORD **)(*v53 + 8LL) != v53 || (v59 = (_QWORD *)v54[2], (_QWORD *)*v59 != v53) )
        __fastfail(3u);
      *v59 = v58;
      v58[1] = v59;
      ExFreePoolWithTag(v54, 0x43627355u);
    }
    v23 = &v74;
LABEL_93:
    KeReleaseInStackQueuedSpinLock(v23);
    if ( !v13 )
    {
      KeSetEvent((PRKEVENT)(v3 + 288), 0, 0);
      return v17;
    }
    return v17;
  }
LABEL_95:
  LOBYTE(v14) = 4;
  WPP_RECORDER_SF_qq(
    *(_QWORD *)(a1 + 392),
    v14,
    1,
    35,
    (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
    *(_QWORD *)(a1 + 224),
    (char)SecurityContext);
  if ( v7 == 1 )
  {
    v60 = BYTE2(SecurityContext[1].AccessState);
    v61 = 32LL;
  }
  else
  {
    v60 = BYTE2(SecurityContext[2].SecurityQos);
    v61 = 48LL;
  }
  v62 = *(_DWORD *)(a1 + 12);
  v63 = (__int64)SecurityContext + v61;
  v64 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 8LL);
  v65 = 0;
  if ( v62 )
  {
    while ( 1 )
    {
      v66 = *(_QWORD **)v64;
      v67 = *(_QWORD *)(*(_QWORD *)v64 + 8LL);
      if ( *(_BYTE *)(v67 + 2) == v60 )
        break;
      ++v65;
      v64 += 8LL;
      if ( v65 >= v62 )
        return UsbcForwardIrpWithCompletion(
                 v3,
                 *(_QWORD *)(v3 + 40),
                 v2,
                 &CompletionPdoSelectInterface,
                 *(_QWORD *)(a1 + 224),
                 a1);
    }
    if ( *(_DWORD *)(v67 + 16) )
    {
      do
      {
        if ( (int)GetEndpointPriority(a1, *v66, v8, &v75) >= 0 )
        {
          switch ( v75 )
          {
            case 1:
              *(_DWORD *)(v63 + 24LL * v8 + 44) |= 0x10u;
              break;
            case 2:
              *(_DWORD *)(v63 + 24LL * v8 + 44) |= 0x20u;
              break;
            case 3:
              *(_DWORD *)(v63 + 24LL * v8 + 44) |= 0x30u;
              break;
          }
        }
        ++v8;
      }
      while ( v8 < *(_DWORD *)(v66[1] + 16LL) );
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
