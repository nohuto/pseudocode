/*
 * XREFs of HidpIrpMajorRead @ 0x1C0002CE0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 * Callees:
 *     HidpCopyInputReportToUser @ 0x1C0002710 (HidpCopyInputReportToUser.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0007240 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000AE0C (WPP_RECORDER_SF_qdq.c)
 *     memmove @ 0x1C000BD80 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0013B80 (WPP_RECORDER_SF_qdqL.c)
 *     EnqueueInterruptReadIrp @ 0x1C0015668 (EnqueueInterruptReadIrp.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0015774 (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0016A60 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0016B24 (TraceLoggingGetCollectionDescFailed.c)
 *     EnqueuePolledReadIrp @ 0x1C0018580 (EnqueuePolledReadIrp.c)
 *     ReadPolledDevice @ 0x1C0018A90 (ReadPolledDevice.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v7; // rax
  __int64 v8; // r11
  int v9; // edx
  int v10; // ecx
  bool v11; // r13
  char *v12; // r14
  char *v13; // rdx
  unsigned int v14; // r12d
  __int64 v15; // r9
  int v16; // r8d
  char *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rbx
  unsigned int v20; // r10d
  unsigned int v21; // ecx
  int v22; // eax
  bool v23; // bl
  __int64 v24; // rcx
  int v25; // r12d
  char *v26; // r13
  int v27; // edx
  char *v28; // r8
  int Irp; // ebx
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 *v32; // rax
  __int64 v33; // rdi
  _QWORD *v34; // rdx
  _QWORD *v35; // rcx
  int v37; // eax
  __int64 v38; // rcx
  void *v39; // r12
  PVOID v40; // rax
  KIRQL v41; // bl
  int v42; // eax
  int v43; // edx
  __int64 v44; // r9
  __int64 *v45; // rcx
  unsigned __int32 v46; // eax
  CCHAR v47; // dl
  PVOID PoolWithTag; // rdi
  __int64 v49; // rdx
  int v50; // r8d
  __int64 v51; // rcx
  __int64 v52; // r10
  PIO_WORKITEM WorkItem; // rax
  int v54; // edx
  __int64 v55; // rdx
  __int64 v56; // rax
  __int64 v57; // [rsp+50h] [rbp-68h]
  char *v58; // [rsp+58h] [rbp-60h]
  __int64 *P; // [rsp+60h] [rbp-58h]
  KIRQL v60; // [rsp+C0h] [rbp+8h]
  int v61; // [rsp+C8h] [rbp+10h]
  int v62; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v63; // [rsp+D8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 96);
  v3 = a1 + 32;
  v4 = *(_QWORD *)(a2 + 184);
  v57 = a1 + 32;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      17,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  v7 = *(_QWORD *)(v4 + 48);
  if ( !v7 || (v8 = *(_QWORD *)(v7 + 24), (v63 = v8) == 0) )
  {
    v55 = *(_QWORD *)(v3 + 64);
    v56 = *(_QWORD *)(v55 + 32);
    LOBYTE(v55) = 3;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v2 + 632),
      v55,
      5,
      18,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
      v56,
      *(_DWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 48));
    *(_DWORD *)(a2 + 48) = -1073741727;
    IofCompleteRequest((PIRP)a2, 0);
    return 3221225569LL;
  }
  v9 = *(_DWORD *)(v2 + 1680);
  if ( (unsigned int)(v9 - 1) > 1 )
    goto LABEL_97;
  v10 = *(_DWORD *)(v3 + 4);
  if ( (unsigned int)(v10 - 3) > 2 )
    goto LABEL_97;
  v11 = v9 == 2 || (unsigned int)(v10 - 4) <= 1;
  *(_QWORD *)(a2 + 56) = 0LL;
  v12 = 0LL;
  v13 = *(char **)(v2 + 112);
  v14 = *(_DWORD *)(a1 + 40);
  if ( !v13 )
    goto LABEL_54;
  if ( v13 == MmBadPointer )
    goto LABEL_54;
  v15 = *(unsigned int *)(v2 + 128);
  v16 = 0;
  if ( !(_DWORD)v15 )
    goto LABEL_54;
  while ( 1 )
  {
    v17 = &v13[352 * v16];
    if ( *(_DWORD *)v17 == v14 )
      break;
    if ( ++v16 >= (unsigned int)v15 )
      goto LABEL_54;
  }
  v12 = &v13[352 * v16];
  if ( !v17 )
  {
LABEL_54:
    TraceLoggingGetClassCollectionFailed(v2 + 32, v14);
    v8 = v63;
  }
  v18 = *(_QWORD *)(v2 + 120);
  v19 = 0LL;
  if ( !v18 )
    goto LABEL_55;
  v20 = *(_DWORD *)(v2 + 128);
  v15 = 0LL;
  if ( !v20 )
    goto LABEL_55;
  while ( *(unsigned __int8 *)(v18 + 40LL * (unsigned int)v15 + 4) != v14 )
  {
    v15 = (unsigned int)(v15 + 1);
    if ( (unsigned int)v15 >= v20 )
      goto LABEL_55;
  }
  v19 = v18 + 40LL * (unsigned int)v15;
  if ( !v19 )
  {
LABEL_55:
    TraceLoggingGetCollectionDescFailed(v2 + 32, v14, v18, v15);
    v8 = v63;
  }
  if ( !v12 || !v19 )
  {
    v3 = v57;
LABEL_97:
    Irp = -1073741667;
    goto LABEL_98;
  }
  v21 = *(_DWORD *)(v4 + 8);
  if ( v21 < *(unsigned __int16 *)(v19 + 20) )
  {
    v3 = v57;
    Irp = -1073741306;
    goto LABEL_98;
  }
  if ( !v12[268] )
  {
    v22 = *(_DWORD *)(v2 + 324);
    v23 = 0;
    if ( v22 != 1 )
    {
      v43 = v57;
      LOBYTE(v43) = 4;
      WPP_RECORDER_SF_qdqL(
        *(_QWORD *)(v2 + 632),
        v43,
        5,
        20,
        (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v57 + 64) + 32LL),
        *(_DWORD *)(v57 + 8),
        *(_QWORD *)(v57 + 48),
        v22);
      v8 = v63;
      if ( *(_DWORD *)(v2 + 324) != 1 )
        v23 = 1;
    }
    v60 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 72));
    if ( v11 || v23 )
    {
      v33 = v63;
      Irp = EnqueueInterruptReadIrp(v12, v63, a2);
LABEL_42:
      v3 = v57;
LABEL_43:
      KeReleaseSpinLock((PKSPIN_LOCK)(v33 + 72), v60);
      v8 = v63;
      goto LABEL_44;
    }
    v24 = *(_QWORD *)(a2 + 8);
    v25 = *(_DWORD *)(v4 + 8);
    if ( !v24
      || ((*(_BYTE *)(v24 + 10) & 5) == 0
        ? (v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000010u))
        : (v26 = *(char **)(v24 + 24)),
          !v26) )
    {
      Irp = -1073741592;
LABEL_94:
      v33 = v63;
      goto LABEL_42;
    }
    v58 = v26;
    v27 = 0;
    v61 = 0;
    v28 = v26;
    Irp = 0;
    if ( v25 )
    {
      v30 = v63;
      v31 = v63 + 40;
      while ( 1 )
      {
        v32 = *(__int64 **)v31;
        v62 = v25;
        P = v32;
        if ( v32 == (__int64 *)v31 )
          goto LABEL_33;
        if ( v32[1] != v31 )
          goto LABEL_92;
        v44 = *v32;
        if ( *(__int64 **)(*v32 + 8) != v32 )
          goto LABEL_92;
        *(_QWORD *)v31 = v44;
        *(_QWORD *)(v44 + 8) = v31;
        if ( v25 > 0 && *((_DWORD *)v32 + 4) > (unsigned int)v25 )
          break;
        v32[1] = (__int64)v32;
        *v32 = (__int64)v32;
        --*(_DWORD *)(v30 + 88);
        Irp = HidpCopyInputReportToUser(v30, (unsigned __int8 *)v32 + 20, (__int64)v28, (unsigned int *)&v62, v28);
        ExFreePoolWithTag(P, 0);
        if ( Irp < 0 )
          goto LABEL_94;
        v27 = v61 + 1;
        v28 = &v58[v62];
        ++v61;
        v58 = v28;
        v25 -= v62;
        if ( !v25 )
          goto LABEL_33;
        v30 = v63;
      }
      v45 = *(__int64 **)v31;
      if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 )
        goto LABEL_92;
      *v32 = (__int64)v45;
      v32[1] = v31;
      v45[1] = (__int64)v32;
      *(_QWORD *)v31 = v32;
LABEL_33:
      if ( v27 )
      {
        *(_QWORD *)(a2 + 56) = (unsigned int)((_DWORD)v28 - (_DWORD)v26);
        v3 = v57;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qdqqd(
            *(_QWORD *)(v2 + 632),
            5,
            5,
            21,
            (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v57 + 64) + 32LL),
            *(_DWORD *)(v57 + 8),
            *(_QWORD *)(v57 + 48),
            a2,
            Irp);
        v33 = v63;
        goto LABEL_43;
      }
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        5,
        13,
        (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
    v33 = v63;
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)HidpCancelReadIrp);
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
      {
        Irp = -1073741536;
LABEL_40:
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            5,
            5,
            14,
            (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
        goto LABEL_42;
      }
      *(_QWORD *)(a2 + 176) = a2 + 168;
      *(_QWORD *)(a2 + 168) = a2 + 168;
LABEL_39:
      _InterlockedIncrement((volatile signed __int32 *)v12 + 3);
      Irp = 259;
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      goto LABEL_40;
    }
    v34 = *(_QWORD **)(v33 + 32);
    v35 = (_QWORD *)(a2 + 168);
    if ( *v34 == v33 + 24 )
    {
      *v35 = v33 + 24;
      *(_QWORD *)(a2 + 176) = v34;
      *v34 = v35;
      *(_QWORD *)(v33 + 32) = v35;
      goto LABEL_39;
    }
LABEL_92:
    __fastfail(3u);
  }
  if ( v11 )
  {
    v37 = EnqueuePolledReadIrp(v12, a2);
    v8 = v63;
    Irp = v37;
LABEL_58:
    v3 = v57;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(v8 + 117) && !v12[228] && v21 >= *((_DWORD *)v12 + 56) )
  {
    v38 = *(_QWORD *)(a2 + 8);
    if ( v38
      && ((*(_BYTE *)(v38 + 10) & 5) == 0
        ? (v40 = MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000010u), v8 = v63, v39 = v40)
        : (v39 = *(void **)(v38 + 24)),
          v39) )
    {
      v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 26);
      memmove(v39, *((const void **)v12 + 27), *((unsigned int *)v12 + 56));
      *(_QWORD *)(a2 + 56) = *((unsigned int *)v12 + 56);
      KeReleaseSpinLock((PKSPIN_LOCK)v12 + 26, v41);
      Irp = 0;
      v3 = v57;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(v2 + 632),
          5,
          5,
          19,
          (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v57 + 64) + 32LL),
          *(_DWORD *)(v57 + 8),
          *(_QWORD *)(v57 + 48),
          a2,
          0);
      v8 = v63;
    }
    else
    {
      v3 = v57;
      Irp = -1073741592;
    }
LABEL_98:
    v46 = _InterlockedIncrement((volatile signed __int32 *)(v8 + 128));
    *(_DWORD *)(a2 + 48) = Irp;
    if ( v46 > 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
      if ( PoolWithTag )
      {
        *(_QWORD *)PoolWithTag = 0LL;
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 2) = 0LL;
      }
      v49 = *(_QWORD *)(v3 + 48);
      v50 = *(_DWORD *)(v3 + 8);
      v51 = *(_QWORD *)(v2 + 632);
      v52 = *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL);
      if ( PoolWithTag )
      {
        LOBYTE(v49) = 3;
        WPP_RECORDER_SF_qdqqd(
          v51,
          v49,
          5,
          22,
          (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
          v52,
          v50,
          *(_QWORD *)(v3 + 48),
          a2,
          Irp);
        WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v3 + 48));
        *((_QWORD *)PoolWithTag + 1) = WorkItem;
        if ( WorkItem )
        {
          *(_DWORD *)PoolWithTag = 1668182849;
          *((_QWORD *)PoolWithTag + 2) = a2;
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
          IoQueueWorkItem(
            *((PIO_WORKITEM *)PoolWithTag + 1),
            AynchronousReadCompletionWorker,
            DelayedWorkQueue,
            PoolWithTag);
          Irp = 259;
        }
        else
        {
          LOBYTE(v54) = 2;
          WPP_RECORDER_SF_qdqq(
            *(_QWORD *)(v2 + 632),
            v54,
            5,
            23,
            (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(v3 + 48),
            a2);
          TraceLoggingIoAllocateWorkItemFailed();
          IofCompleteRequest((PIRP)a2, 0);
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        goto LABEL_108;
      }
      LOBYTE(v49) = 2;
      WPP_RECORDER_SF_qdqq(
        v51,
        v49,
        5,
        24,
        (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
        v52,
        v50,
        *(_QWORD *)(v3 + 48),
        a2);
      v47 = 0;
    }
    else
    {
      v47 = 6;
    }
    IofCompleteRequest((PIRP)a2, v47);
LABEL_108:
    _InterlockedDecrement((volatile signed __int32 *)(v63 + 128));
    goto LABEL_45;
  }
  v42 = EnqueuePolledReadIrp(v12, a2);
  v8 = v63;
  Irp = v42;
  if ( v42 < 0 || !*(_BYTE *)(v63 + 117) )
    goto LABEL_58;
  v3 = v57;
  ReadPolledDevice(v57, 0LL);
  v8 = v63;
LABEL_44:
  if ( Irp != 259 )
    goto LABEL_98;
LABEL_45:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      25,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  return (unsigned int)Irp;
}
