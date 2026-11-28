/*
 * XREFs of HidpIrpMajorRead @ 0x1C000B880
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     EnqueueInterruptReadIrp @ 0x1C0003A38 (EnqueueInterruptReadIrp.c)
 *     HidpCopyInputReportToUser @ 0x1C00057A4 (HidpCopyInputReportToUser.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005F50 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0006570 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000E408 (WPP_RECORDER_SF_qdq.c)
 *     memmove @ 0x1C0012080 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0015C7C (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C001775C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0018D90 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0018E54 (TraceLoggingGetCollectionDescFailed.c)
 *     EnqueuePolledReadIrp @ 0x1C001A93C (EnqueuePolledReadIrp.c)
 *     ReadPolledDevice @ 0x1C001AE94 (ReadPolledDevice.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rdi
  __int64 v4; // r11
  __int64 v5; // rsi
  __int64 v7; // rax
  __int64 v8; // r14
  int v9; // edx
  int v10; // ecx
  bool v11; // bp
  __int64 v12; // r12
  char *v13; // r8
  unsigned int v14; // ebx
  unsigned int v15; // r9d
  int v16; // edx
  char *v17; // rax
  __int64 v18; // r10
  __int64 v19; // rdi
  unsigned int v20; // r9d
  unsigned int v21; // edx
  unsigned int v22; // edx
  int Irp; // ebx
  __int64 v24; // rcx
  PVOID v25; // rbp
  KIRQL v26; // bl
  __int64 v27; // rbp
  unsigned __int32 v28; // eax
  CCHAR v29; // dl
  int v30; // eax
  int v31; // ebx
  KIRQL v32; // al
  __int64 v33; // r8
  char v34; // cl
  __int64 v35; // rcx
  int v36; // ebp
  char *v37; // rax
  char *v38; // r15
  int v39; // edx
  _QWORD *v40; // r14
  _QWORD *v41; // rdi
  __int64 v42; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // rdx
  _QWORD *v45; // rcx
  int v46; // edx
  PVOID PoolWithTag; // rdi
  PIO_WORKITEM WorkItem; // rax
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v52; // [rsp+50h] [rbp-68h]
  int v53; // [rsp+58h] [rbp-60h]
  KSPIN_LOCK *SpinLock; // [rsp+60h] [rbp-58h]
  KIRQL v55; // [rsp+C0h] [rbp+8h]
  __int64 v56; // [rsp+C8h] [rbp+10h]
  int v57; // [rsp+C8h] [rbp+10h]
  int v58; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v59; // [rsp+D8h] [rbp+20h]

  v2 = a1 + 32;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 96) + 32LL;
  v59 = v4;
  v5 = a2;
  v56 = v3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      17,
      (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
    v4 = v59;
  }
  v7 = *(_QWORD *)(v3 + 48);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    v52 = v8;
    if ( v8 )
    {
      *(_BYTE *)(v8 + 184) = 1;
      v9 = *(_DWORD *)(v4 + 1720);
      if ( (unsigned int)(v9 - 1) > 1 || (v10 = *(_DWORD *)(v2 + 4), (unsigned int)(v10 - 3) > 2) )
      {
        v27 = v59;
        Irp = -1073741667;
        goto LABEL_46;
      }
      v11 = v9 == 2 || (unsigned int)(v10 - 4) <= 1;
      *(_QWORD *)(v5 + 56) = 0LL;
      v12 = 0LL;
      v13 = *(char **)(v4 + 152);
      v14 = *(_DWORD *)(a1 + 40);
      if ( !v13 )
        goto LABEL_19;
      if ( v13 == MmBadPointer )
        goto LABEL_19;
      v15 = *(_DWORD *)(v4 + 168);
      v16 = 0;
      if ( !v15 )
        goto LABEL_19;
      while ( 1 )
      {
        v17 = &v13[400 * v16];
        if ( *(_DWORD *)v17 == v14 )
          break;
        if ( ++v16 >= v15 )
          goto LABEL_19;
      }
      v12 = (__int64)&v13[400 * v16];
      if ( !v17 )
      {
LABEL_19:
        TraceLoggingGetClassCollectionFailed(v4, v14);
        v4 = v59;
      }
      v18 = *(_QWORD *)(v4 + 160);
      v19 = 0LL;
      if ( !v18 )
        goto LABEL_26;
      v20 = *(_DWORD *)(v4 + 168);
      v21 = 0;
      if ( !v20 )
        goto LABEL_26;
      while ( *(unsigned __int8 *)(v18 + 40LL * v21 + 4) != v14 )
      {
        if ( ++v21 >= v20 )
          goto LABEL_26;
      }
      v19 = v18 + 40LL * v21;
      if ( !v19 )
      {
LABEL_26:
        TraceLoggingGetCollectionDescFailed(v4, v14);
        v4 = v59;
      }
      if ( !v12 || !v19 )
      {
        Irp = -1073741667;
        goto LABEL_45;
      }
      v22 = *(_DWORD *)(v56 + 8);
      if ( v22 < *(unsigned __int16 *)(v19 + 20) )
      {
        Irp = -1073741306;
        goto LABEL_45;
      }
      if ( *(_BYTE *)(v12 + 268) )
      {
        if ( v11 )
        {
          Irp = EnqueuePolledReadIrp(v12, v5);
          goto LABEL_96;
        }
        if ( *(_BYTE *)(v8 + 117) && !*(_BYTE *)(v12 + 228) && v22 >= *(_DWORD *)(v12 + 224) )
        {
          v24 = *(_QWORD *)(v5 + 8);
          if ( v24
            && ((*(_BYTE *)(v24 + 10) & 5) == 0
              ? (v25 = MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000010u))
              : (v25 = *(PVOID *)(v24 + 24)),
                v25) )
          {
            v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 208));
            memmove(v25, *(const void **)(v12 + 216), *(unsigned int *)(v12 + 224));
            *(_QWORD *)(v5 + 56) = *(unsigned int *)(v12 + 224);
            KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 208), v26);
            Irp = 0;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v27 = v59;
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                WPP_RECORDER_SF_qdqqd(
                  *(_QWORD *)(v59 + 672),
                  5,
                  5,
                  19,
                  (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                  *(_DWORD *)(v2 + 8),
                  *(_QWORD *)(v2 + 48),
                  v5,
                  0);
LABEL_46:
              v28 = _InterlockedIncrement((volatile signed __int32 *)(v8 + 128));
              *(_DWORD *)(v5 + 48) = Irp;
              if ( v28 > 4 )
              {
                PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
                if ( PoolWithTag )
                {
                  *(_OWORD *)PoolWithTag = 0LL;
                  *((_QWORD *)PoolWithTag + 2) = 0LL;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v46) = 3;
                    WPP_RECORDER_SF_qdqqd(
                      *(_QWORD *)(v27 + 672),
                      v46,
                      5,
                      22,
                      (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                      *(_DWORD *)(v2 + 8),
                      *(_QWORD *)(v2 + 48),
                      v5,
                      Irp);
                  }
                  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v2 + 48));
                  *((_QWORD *)PoolWithTag + 1) = WorkItem;
                  if ( WorkItem )
                  {
                    *(_DWORD *)PoolWithTag = 1668182849;
                    *((_QWORD *)PoolWithTag + 2) = v5;
                    *(_BYTE *)(*(_QWORD *)(v5 + 184) + 3LL) |= 1u;
                    IoQueueWorkItem(
                      *((PIO_WORKITEM *)PoolWithTag + 1),
                      AynchronousReadCompletionWorker,
                      DelayedWorkQueue,
                      PoolWithTag);
                    Irp = 259;
                  }
                  else
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v49 = *(_QWORD *)(v2 + 64);
                      v50 = *(_QWORD *)(v49 + 32);
                      LOBYTE(v49) = 2;
                      WPP_RECORDER_SF_qdqq(
                        *(_QWORD *)(v27 + 672),
                        v49,
                        5,
                        23,
                        (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids,
                        v50,
                        *(_DWORD *)(v2 + 8),
                        *(_QWORD *)(v2 + 48),
                        v5);
                    }
                    TraceLoggingIoAllocateWorkItemFailed();
                    IofCompleteRequest((PIRP)v5, 0);
                    ExFreePoolWithTag(PoolWithTag, 0);
                  }
                  goto LABEL_113;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v46) = 2;
                  WPP_RECORDER_SF_qdqq(
                    *(_QWORD *)(v27 + 672),
                    v46,
                    5,
                    24,
                    (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                    *(_DWORD *)(v2 + 8),
                    *(_QWORD *)(v2 + 48),
                    v5);
                }
                v29 = 0;
              }
              else
              {
                v29 = 6;
              }
              IofCompleteRequest((PIRP)v5, v29);
LABEL_113:
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 128));
              goto LABEL_114;
            }
          }
          else
          {
            Irp = -1073741592;
          }
LABEL_45:
          v27 = v59;
          goto LABEL_46;
        }
        Irp = EnqueuePolledReadIrp(v12, v5);
        if ( Irp >= 0 && *(_BYTE *)(v8 + 117) )
          ReadPolledDevice(v2, 0LL);
LABEL_96:
        if ( Irp == 259 )
        {
LABEL_114:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->DeviceExtension,
                5,
                5,
                25,
                (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
          }
          return (unsigned int)Irp;
        }
        goto LABEL_45;
      }
      v30 = *(_DWORD *)(v4 + 364);
      v31 = v30;
      if ( v30 != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v22) = 4;
        WPP_RECORDER_SF_qdqL(
          *(_QWORD *)(v4 + 672),
          v22,
          5,
          20,
          (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
          *(_DWORD *)(v2 + 8),
          *(_QWORD *)(v2 + 48),
          v30);
        v31 = *(_DWORD *)(v59 + 364);
      }
      SpinLock = (KSPIN_LOCK *)(v8 + 72);
      v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 72));
      v34 = v11;
      v55 = v32;
      if ( v31 != 1 )
        v34 = 1;
      if ( v34 )
      {
        Irp = EnqueueInterruptReadIrp(v12, (_QWORD *)v8, v5);
LABEL_95:
        KeReleaseSpinLock(SpinLock, v55);
        v8 = v52;
        goto LABEL_96;
      }
      v35 = *(_QWORD *)(v5 + 8);
      v36 = *(_DWORD *)(v56 + 8);
      if ( !v35
        || ((*(_BYTE *)(v35 + 10) & 5) == 0
          ? (v37 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000010u))
          : (v37 = *(char **)(v35 + 24)),
            v53 = (int)v37,
            !v37) )
      {
        Irp = -1073741592;
        goto LABEL_95;
      }
      v38 = v37;
      v39 = 0;
      Irp = 0;
      v57 = 0;
      if ( v36 )
      {
        v40 = (_QWORD *)(v8 + 40);
        while ( 1 )
        {
          v41 = (_QWORD *)*v40;
          v58 = v36;
          if ( v41 == v40 )
            goto LABEL_75;
          if ( (_QWORD *)v41[1] != v40 )
            goto LABEL_88;
          v42 = *v41;
          if ( *(_QWORD **)(*v41 + 8LL) != v41 )
            goto LABEL_88;
          *v40 = v42;
          *(_QWORD *)(v42 + 8) = v40;
          if ( v36 > 0 && *((_DWORD *)v41 + 4) > (unsigned int)v36 )
            break;
          v41[1] = v41;
          *v41 = v41;
          --*(_DWORD *)(v52 + 88);
          Irp = HidpCopyInputReportToUser(v52, (unsigned __int8 *)v41 + 20, v33, (unsigned int *)&v58, v38);
          ExFreePoolWithTag(v41, 0);
          if ( Irp < 0 )
            goto LABEL_95;
          v39 = v57 + 1;
          v38 += (unsigned int)v58;
          ++v57;
          v36 -= v58;
          if ( !v36 )
            goto LABEL_75;
        }
        v43 = (_QWORD *)*v40;
        if ( *(_QWORD **)(*v40 + 8LL) != v40 )
          goto LABEL_88;
        *v41 = v43;
        v41[1] = v40;
        v43[1] = v41;
        *v40 = v41;
LABEL_75:
        if ( v39 )
        {
          *(_QWORD *)(v5 + 56) = (unsigned int)((_DWORD)v38 - v53);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            WPP_RECORDER_SF_qdqqd(
              *(_QWORD *)(v59 + 672),
              5,
              5,
              21,
              (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
              *(_DWORD *)(v2 + 8),
              *(_QWORD *)(v2 + 48),
              v5,
              Irp);
          }
          goto LABEL_95;
        }
        v8 = v52;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          5,
          5,
          13,
          (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
      _InterlockedExchange64((volatile __int64 *)(v5 + 104), (__int64)HidpCancelReadIrp);
      if ( *(_BYTE *)(v5 + 68) )
      {
        if ( _InterlockedExchange64((volatile __int64 *)(v5 + 104), 0LL) )
        {
          Irp = -1073741536;
LABEL_91:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              5,
              5,
              14,
              (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids);
          }
          goto LABEL_95;
        }
        *(_QWORD *)(v5 + 176) = v5 + 168;
        *(_QWORD *)(v5 + 168) = v5 + 168;
LABEL_90:
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
        Irp = 259;
        *(_BYTE *)(*(_QWORD *)(v5 + 184) + 3LL) |= 1u;
        goto LABEL_91;
      }
      v44 = *(_QWORD **)(v8 + 32);
      v45 = (_QWORD *)(v5 + 168);
      if ( *v44 == v8 + 24 )
      {
        *v45 = v8 + 24;
        *(_QWORD *)(v5 + 176) = v44;
        *v44 = v45;
        *(_QWORD *)(v8 + 32) = v45;
        goto LABEL_90;
      }
LABEL_88:
      __fastfail(3u);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v4 + 672),
      a2,
      5,
      18,
      (__int64)&WPP_01a0356122913c168524eb83c8103556_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v2 + 48));
  }
  *(_DWORD *)(v5 + 48) = -1073741727;
  IofCompleteRequest((PIRP)v5, 0);
  return 3221225569LL;
}
