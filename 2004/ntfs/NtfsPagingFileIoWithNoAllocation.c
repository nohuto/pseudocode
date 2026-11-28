/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x1C0046C78
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0031950 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C0018A8C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0020350 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_ @ 0x1C0044234 (WPP_SF_.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C00450E0 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C0046620 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0046874 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPostHotFix @ 0x1C004742C (NtfsPostHotFix.c)
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(unsigned __int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  struct _MDL *v4; // r13
  __int64 v6; // r15
  __int64 v8; // rdi
  char v9; // cl
  unsigned int v10; // ebx
  unsigned __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // r12
  PVOID PoolWithTag; // rax
  ULONG v16; // ecx
  __int64 v17; // r8
  unsigned int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // r13d
  struct _MDL *v21; // r10
  __int64 v22; // r12
  void *v23; // r8
  _BYTE *v24; // rdi
  char v25; // al
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  const EVENT_DESCRIPTOR *v29; // rdx
  __int64 v30; // rax
  char v31; // bl
  __int64 v32; // rcx
  __int64 v33; // rdx
  NTSTATUS v34; // ebx
  int v35; // eax
  bool v36; // di
  __int64 v37; // rdx
  __int64 v38; // r8
  char v39; // [rsp+50h] [rbp-B0h]
  unsigned int v40; // [rsp+54h] [rbp-ACh]
  int v41[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h]
  NTSTATUS Status; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h]
  int v45[2]; // [rsp+70h] [rbp-90h]
  int v46[2]; // [rsp+78h] [rbp-88h] BYREF
  PMDL SourceMdl; // [rsp+80h] [rbp-80h]
  int v48[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h]
  SIZE_T NumberOfBytes; // [rsp+98h] [rbp-68h]
  __int64 v51; // [rsp+A0h] [rbp-60h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-58h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = *(struct _MDL **)(a1 + 8);
  *(_QWORD *)v41 = a3;
  *(_QWORD *)v46 = 0LL;
  v6 = 0LL;
  *(_QWORD *)v48 = 0LL;
  v8 = *(_QWORD *)(a2 + 176);
  Status = 0;
  v39 = 0;
  v40 = 0;
  memset(&Event, 0, sizeof(Event));
  v9 = *(_BYTE *)(v8 + 488);
  v10 = *(_DWORD *)(v8 + 480);
  v11 = a4 + (unsigned __int64)v10;
  Length = a4;
  SourceMdl = v4;
  v12 = a3 & v10;
  v51 = (__int64)(a3 + v11) >> v9;
  *(_QWORD *)v45 = v8;
  NumberOfBytes = a4;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v14 = *(__int64 *)v41 >> *(_BYTE *)(v8 + 488);
  v49 = v14;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, 0x4446744Eu);
    v6 = (__int64)PoolWithTag;
    if ( PoolWithTag )
      NtfsEncryptPagingFileBuffer(v8, a2, a1, *(__int64 *)v41, 0, Length, 0, (__int64)PoolWithTag);
    else
      v39 = 1;
  }
  v16 = Length;
  if ( Length )
  {
    do
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v14, (LONGLONG *)v48, (LONGLONG *)v46, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
        }
        KeBugCheckEx(0x24u, 0xAE000C0807uLL, v14, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
      }
      v17 = *(_QWORD *)v46;
      v13 = v12 + (*(_QWORD *)v48 << *(_BYTE *)(v8 + 488));
      v16 = Length;
      v18 = (v46[0] << *(_DWORD *)(v8 + 488)) - v12;
      v19 = v40;
      v20 = Length - v40;
      v44 = v13;
      if ( v14 + *(_QWORD *)v46 < v51 )
        v20 = v18;
      if ( v20 )
      {
        while ( 1 )
        {
          v21 = SourceMdl;
          *(_QWORD *)(a1 + 8) = SourceMdl;
          v22 = v20;
          if ( v20 > 0x10000 )
            v22 = 0x10000LL;
          if ( v39 )
          {
            v22 = v20;
            if ( v20 > 0x1000 )
              v22 = 4096LL;
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 5736));
            v6 = *(_QWORD *)(v8 + 5720);
            NtfsEncryptPagingFileBuffer(v8, a2, a1, *(__int64 *)v41, v19, v22, 1, v6);
            MemoryDescriptorList[0].ByteCount = v22;
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].ByteOffset = v6 & 0xFFF;
            MemoryDescriptorList[0].Size = 8 * (((v22 + (unsigned __int64)(v6 & 0xFFF) + 4095) >> 12) + 6);
            MemoryDescriptorList[0].StartVa = (PVOID)(v6 & 0xFFFFFFFFFFFFF000uLL);
            MmBuildMdlForNonPagedPool(MemoryDescriptorList);
          }
          else if ( v6 )
          {
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].ByteCount = v22;
            MemoryDescriptorList[0].StartVa = (PVOID)((v19 + v6) & 0xFFFFFFFFFFFFF000uLL);
            MemoryDescriptorList[0].ByteOffset = ((_WORD)v19 + (_WORD)v6) & 0xFFF;
            MemoryDescriptorList[0].Size = 8
                                         * (((v22 + (unsigned __int64)(((_WORD)v19 + (_WORD)v6) & 0xFFF) + 4095) >> 12)
                                          + 6);
            MmBuildMdlForNonPagedPool(MemoryDescriptorList);
          }
          else
          {
            v23 = (void *)(v19 + *(_QWORD *)(a1 + 112));
            MemoryDescriptorList[0].Size = 184;
            IoBuildPartialMdl(v21, MemoryDescriptorList, v23, v22);
          }
          v24 = *(_BYTE **)(a1 + 184);
          *(_QWORD *)(a1 + 8) = MemoryDescriptorList;
          v25 = *v24;
          *(v24 - 70) |= 2u;
          *(v24 - 72) = v25;
          *((_QWORD *)v24 - 6) = v44;
          *((_DWORD *)v24 - 16) = v22;
          if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 )
          {
            v26 = *(_QWORD *)(a2 + 488);
            if ( v26 )
            {
              if ( qword_1C00953F0 )
              {
                qword_1C00953F0(v41, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 364LL), v26, a1);
                if ( *(v24 - 72) == 4 )
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) == 0 )
                    goto LABEL_31;
                  v29 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
                }
                else
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) == 0 )
                    goto LABEL_31;
                  v29 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
                }
                McTemplateK0ixqzr2_EtwWriteTransfer(
                  v27,
                  v29,
                  v28,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 440LL),
                  *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
              }
            }
          }
LABEL_31:
          v30 = *(_QWORD *)(a1 + 184);
          *(_QWORD *)(v30 - 16) = NtfsSimpleCompletionRoutine;
          *(_QWORD *)(v30 - 8) = &Event;
          *(_BYTE *)(v30 - 69) = -32;
          v31 = *(v24 - 72);
          NtfsCallStorageDriver(
            0LL,
            *(_QWORD *)(*(_QWORD *)v45 + 224LL),
            a1,
            *(__int64 *)v45,
            (_QWORD *)a2,
            NtfsReserveStackStorage,
            &Status);
          v32 = 0LL;
          if ( NtfsDiskAccountingEnabled )
          {
            v33 = (unsigned int)v22;
            if ( v31 != 4 )
            {
              v33 = 0LL;
              v32 = (unsigned int)v22;
            }
            FsRtlUpdateDiskCounters(v32, v33);
          }
          v34 = Status;
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v34 = *(_DWORD *)(a1 + 48);
            Status = v34;
          }
          if ( v34 == -1073741670 )
            ++NtfsFailedHandedOffPagingFileOps;
          if ( v39 )
          {
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v45 + 5736LL));
            v6 = 0LL;
          }
          v35 = *(_DWORD *)(a1 + 48);
          if ( v35 <= -1 || (unsigned int)(v35 - 1073741834) <= 1 )
          {
            if ( FsRtlIsTotalDeviceFailure(v34)
              || (*(_DWORD *)(a2 + 496) & 2) != 0
              || *(v24 - 72) == 3
              || (v36 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1073741834) > 1,
                  *(_QWORD *)v41 += v40,
                  NtfsPostHotFix(a1, v41, v44, (unsigned int)v22),
                  *(_QWORD *)v41 -= v40,
                  v36) )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
              v37 = *(unsigned int *)(a1 + 48);
              *(_QWORD *)(a1 + 8) = SourceMdl;
              if ( NtfsStatusDebugFlags
                && (_DWORD)v37 != 294
                && (_DWORD)v37
                && (unsigned int)(v37 - 298) > 1
                && (unsigned int)v37 < 0xFFFFFFED
                && (_DWORD)v37 != -1073741608
                && (_DWORD)v37 != -1073741802
                && (unsigned int)(v37 + 2147483643) > 1
                && (_DWORD)v37 != 259 )
              {
                v38 = 788714LL;
LABEL_67:
                NtfsStatusTraceAndDebugInternal(0LL, v37, v38);
              }
              goto LABEL_68;
            }
          }
          v8 = *(_QWORD *)v45;
          v19 = v22 + v40;
          v44 += (unsigned int)v22;
          v40 += v22;
          v20 -= v22;
          if ( !v20 )
          {
            v17 = *(_QWORD *)v46;
            v14 = v49;
            v16 = Length;
            break;
          }
        }
      }
      v14 += v17;
      v12 = 0;
      v49 = v14;
    }
    while ( v16 != v40 );
    v4 = SourceMdl;
  }
  *(_QWORD *)(a1 + 8) = v4;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 488) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 184) >= 0 )
      NtfsDecryptPagingFileBuffer(v8, a2, (__int64)v4, *(__int64 *)v41, v16);
    *(_QWORD *)(a1 + 56) = NumberOfBytes;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v37 = *(unsigned int *)(a1 + 48);
  if ( NtfsStatusDebugFlags
    && (_DWORD)v37 != 294
    && (_DWORD)v37
    && (unsigned int)(v37 - 298) > 1
    && (unsigned int)v37 < 0xFFFFFFED
    && (_DWORD)v37 != -1073741608
    && (_DWORD)v37 != -1073741802
    && (unsigned int)(v37 + 2147483643) > 1
    && (_DWORD)v37 != 259 )
  {
    v38 = 788773LL;
    goto LABEL_67;
  }
LABEL_68:
  LOBYTE(v13) = a1 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, a1, *(_DWORD *)(a1 + 48), v13, *(_DWORD *)(a1 + 48) >= 0);
  if ( v6 )
    ExFreePoolWithTag((PVOID)v6, 0);
}
