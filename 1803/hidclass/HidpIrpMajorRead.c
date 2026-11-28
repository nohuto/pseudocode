/*
 * XREFs of HidpIrpMajorRead @ 0x1C000AE80
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0 (WPP_RECORDER_SF_qdqqd.c)
 *     memmove @ 0x1C0003640 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C00061B8 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     EnqueueInterruptReadIrp @ 0x1C000AC04 (EnqueueInterruptReadIrp.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C000B590 (TraceLoggingIoAllocateWorkItemFailed.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C000B5EC (WPP_RECORDER_SF_qdqq.c)
 *     DequeueInterruptReport @ 0x1C000B8BC (DequeueInterruptReport.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     HidpCopyInputReportToUser @ 0x1C000BD58 (HidpCopyInputReportToUser.c)
 *     EnqueuePolledReadIrp @ 0x1C0010778 (EnqueuePolledReadIrp.c)
 *     ReadPolledDevice @ 0x1C0010C28 (ReadPolledDevice.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v3; // rbp
  _IRP *v4; // rsi
  __int64 v5; // r12
  _FILE_OBJECT *FileObject; // r14
  _QWORD *FsContext; // r14
  int v9; // edx
  int v10; // ecx
  char v11; // di
  unsigned int v12; // ebx
  __int64 HidclassCollection; // r15
  __int64 CollectionDesc; // rax
  unsigned int Length; // edx
  int Irp; // ebx
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // r12
  KIRQL v19; // bl
  int v20; // edx
  __int64 v21; // r15
  int v22; // ebx
  KIRQL v23; // al
  char v24; // cl
  _MDL *v25; // rcx
  unsigned int v26; // r12d
  char *v27; // rdi
  char *v28; // r13
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // r8
  int v32; // r10d
  int v33; // r11d
  unsigned __int32 v34; // eax
  PVOID PoolWithTag; // rdi
  __int64 v36; // rdx
  int v37; // r8d
  __int64 v38; // rcx
  __int64 v39; // r10
  PIO_WORKITEM WorkItem; // rax
  int v41; // edx
  __int64 v42; // rdx
  __int64 v43; // rax
  PVOID P; // [rsp+50h] [rbp-58h]
  KIRQL NewIrql; // [rsp+B0h] [rbp+8h]
  unsigned int v47; // [rsp+B8h] [rbp+10h] BYREF
  int v48; // [rsp+C0h] [rbp+18h]
  __int64 v49; // [rsp+C8h] [rbp+20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = a1 + 32;
  v4 = a2;
  v5 = *(_QWORD *)(a1 + 96) + 32LL;
  v49 = v5;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      17,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  }
  FileObject = CurrentStackLocation->FileObject;
  if ( !FileObject || (FsContext = FileObject->FsContext) == 0LL )
  {
    v42 = *(_QWORD *)(v3 + 64);
    v43 = *(_QWORD *)(v42 + 32);
    LOBYTE(v42) = 3;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v5 + 600),
      v42,
      5,
      18,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
      v43,
      *(_DWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 48));
    Irp = -1073741727;
    v4->IoStatus.Status = -1073741727;
    IofCompleteRequest(v4, 0);
    return (unsigned int)Irp;
  }
  v9 = *(_DWORD *)(v5 + 1648);
  if ( (unsigned int)(v9 - 1) > 1 || (v10 = *(_DWORD *)(v3 + 4), (unsigned int)(v10 - 3) > 2) )
  {
    Irp = -1073741667;
    v21 = v5;
    goto LABEL_59;
  }
  if ( v9 == 2 || (v11 = 0, (unsigned int)(v10 - 4) <= 1) )
    v11 = 1;
  v4->IoStatus.Information = 0LL;
  v12 = *(_DWORD *)(a1 + 40);
  HidclassCollection = GetHidclassCollection(v5, v12);
  CollectionDesc = GetCollectionDesc(v5, v12);
  if ( HidclassCollection && CollectionDesc )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length >= *(unsigned __int16 *)(CollectionDesc + 20) )
    {
      if ( *(_BYTE *)(HidclassCollection + 252) )
      {
        if ( v11 )
        {
          Irp = EnqueuePolledReadIrp(HidclassCollection, v4, 0LL);
        }
        else
        {
          if ( *((_BYTE *)FsContext + 117)
            && !*(_BYTE *)(HidclassCollection + 212)
            && Length >= *(_DWORD *)(HidclassCollection + 208) )
          {
            MdlAddress = v4->MdlAddress;
            if ( MdlAddress
              && ((MdlAddress->MdlFlags & 5) == 0
                ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u))
                : (MappedSystemVa = MdlAddress->MappedSystemVa),
                  MappedSystemVa) )
            {
              v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(HidclassCollection + 192));
              memmove(
                MappedSystemVa,
                *(const void **)(HidclassCollection + 200),
                *(unsigned int *)(HidclassCollection + 208));
              v4->IoStatus.Information = *(unsigned int *)(HidclassCollection + 208);
              KeReleaseSpinLock((PKSPIN_LOCK)(HidclassCollection + 192), v19);
              Irp = 0;
              v21 = v49;
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                LOBYTE(v20) = 5;
                WPP_RECORDER_SF_qdqqd(
                  *(_QWORD *)(v49 + 600),
                  v20,
                  5,
                  19,
                  (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
                  *(_DWORD *)(v3 + 8),
                  *(_QWORD *)(v3 + 48),
                  (char)v4,
                  0);
              }
            }
            else
            {
              v21 = v49;
              Irp = -1073741592;
            }
            goto LABEL_59;
          }
          Irp = EnqueuePolledReadIrp(HidclassCollection, v4, 0LL);
          if ( Irp >= 0 && *((_BYTE *)FsContext + 117) )
            ReadPolledDevice(v3, 0LL, 0LL);
        }
        goto LABEL_54;
      }
      v22 = *(_DWORD *)(v5 + 292);
      if ( v22 != 1 )
      {
        LOBYTE(Length) = 4;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v5 + 600),
          Length,
          5,
          20,
          (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(v3 + 48),
          *(_DWORD *)(v5 + 292));
        v22 = *(_DWORD *)(v5 + 292);
      }
      v23 = KeAcquireSpinLockRaiseToDpc(FsContext + 9);
      v24 = v11;
      NewIrql = v23;
      if ( v22 != 1 )
        v24 = 1;
      if ( v24 )
      {
        Irp = EnqueueInterruptReadIrp(HidclassCollection, FsContext, (__int64)v4);
        v21 = v5;
      }
      else
      {
        v25 = v4->MdlAddress;
        v26 = CurrentStackLocation->Parameters.Read.Length;
        if ( v25
          && ((v25->MdlFlags & 5) == 0
            ? (v27 = (char *)MmMapLockedPagesSpecifyCache(v25, 0, MmCached, 0LL, 0, 0x40000010u))
            : (v27 = (char *)v25->MappedSystemVa),
              v27) )
        {
          v48 = 0;
          v28 = v27;
          Irp = 0;
          if ( v26 )
          {
            do
            {
              v47 = v26;
              v29 = DequeueInterruptReport(FsContext, v26);
              P = (PVOID)v29;
              if ( !v29 )
                break;
              Irp = HidpCopyInputReportToUser(FsContext, v29 + 20, v31, &v47, v28);
              ExFreePoolWithTag(P, 0);
              if ( Irp < 0 )
                goto LABEL_50;
              v33 = v48 + 1;
              v28 += v47;
              ++v48;
              v32 = (int)v28;
              v26 -= v47;
            }
            while ( v26 );
            if ( v33 )
            {
              v4->IoStatus.Information = (unsigned int)(v32 - (_DWORD)v27);
              v21 = v49;
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                LOBYTE(v30) = 5;
                WPP_RECORDER_SF_qdqqd(
                  *(_QWORD *)(v49 + 600),
                  v30,
                  5,
                  21,
                  (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
                  *(_DWORD *)(v3 + 8),
                  *(_QWORD *)(v3 + 48),
                  (char)v4,
                  Irp);
              }
              goto LABEL_51;
            }
          }
          Irp = EnqueueInterruptReadIrp(HidclassCollection, FsContext, (__int64)v4);
        }
        else
        {
          Irp = -1073741592;
        }
LABEL_50:
        v21 = v49;
      }
LABEL_51:
      KeReleaseSpinLock(FsContext + 9, NewIrql);
      goto LABEL_55;
    }
    Irp = -1073741306;
  }
  else
  {
    Irp = -1073741667;
  }
LABEL_54:
  v21 = v5;
LABEL_55:
  if ( Irp != 259 )
  {
LABEL_59:
    v34 = _InterlockedIncrement((volatile signed __int32 *)FsContext + 32);
    v4->IoStatus.Status = Irp;
    if ( v34 > 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
      if ( PoolWithTag )
      {
        *(_QWORD *)PoolWithTag = 0LL;
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 2) = 0LL;
      }
      v36 = *(_QWORD *)(v3 + 48);
      v37 = *(_DWORD *)(v3 + 8);
      v38 = *(_QWORD *)(v21 + 600);
      v39 = *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL);
      if ( PoolWithTag )
      {
        LOBYTE(v36) = 3;
        WPP_RECORDER_SF_qdqqd(
          v38,
          v36,
          5,
          22,
          (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
          v39,
          v37,
          *(_QWORD *)(v3 + 48),
          (char)v4,
          Irp);
        WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v3 + 48));
        *((_QWORD *)PoolWithTag + 1) = WorkItem;
        if ( WorkItem )
        {
          *(_DWORD *)PoolWithTag = 1668182849;
          *((_QWORD *)PoolWithTag + 2) = v4;
          v4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          IoQueueWorkItem(
            *((PIO_WORKITEM *)PoolWithTag + 1),
            (PIO_WORKITEM_ROUTINE)AynchronousReadCompletionWorker,
            DelayedWorkQueue,
            PoolWithTag);
          Irp = 259;
        }
        else
        {
          LOBYTE(v41) = 2;
          WPP_RECORDER_SF_qdqq(
            *(_QWORD *)(v21 + 600),
            v41,
            5,
            23,
            (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(v3 + 48),
            (char)v4);
          TraceLoggingIoAllocateWorkItemFailed();
          IofCompleteRequest(v4, 0);
          ExFreePoolWithTag(PoolWithTag, 0);
        }
      }
      else
      {
        LOBYTE(v36) = 2;
        WPP_RECORDER_SF_qdqq(
          v38,
          v36,
          5,
          24,
          (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids,
          v39,
          v37,
          *(_QWORD *)(v3 + 48),
          (char)v4);
        IofCompleteRequest(v4, 0);
      }
    }
    else
    {
      IofCompleteRequest(v4, 6);
    }
    _InterlockedDecrement((volatile signed __int32 *)FsContext + 32);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Length) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      Length,
      5,
      25,
      (__int64)&WPP_8070c33c50723edb369a9a57a36adc42_Traceguids);
  }
  return (unsigned int)Irp;
}
