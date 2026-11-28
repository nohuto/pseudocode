/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x1C0044658
 * Callers:
 *     NtfsPagingFileIo @ 0x1C002E7B0 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C0024198 (NtfsCallStorageDriver.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_ @ 0x1C0041C18 (WPP_SF_.c)
 *     McTemplateK0ixqzr2 @ 0x1C0042A64 (McTemplateK0ixqzr2.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C0043FD4 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C004421C (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPostHotFix @ 0x1C0044D6C (NtfsPostHotFix.c)
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  __int64 v4; // rdi
  struct _MDL *v6; // r12
  __int64 v7; // r15
  char v9; // cl
  unsigned int v10; // ebx
  unsigned __int64 v11; // rdx
  __int64 v12; // r13
  PVOID PoolWithTag; // rax
  ULONG v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // r13d
  struct _MDL *v21; // r10
  __int64 v22; // r12
  void *v23; // r8
  _BYTE *v24; // rdi
  char v25; // al
  __int64 v26; // r8
  struct _MCGEN_TRACE_CONTEXT *v27; // rcx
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
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  unsigned int v40; // [rsp+40h] [rbp-C0h]
  char v41; // [rsp+50h] [rbp-B0h]
  unsigned int v42; // [rsp+54h] [rbp-ACh]
  int v43[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h]
  NTSTATUS Status; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h]
  int v47[2]; // [rsp+70h] [rbp-90h]
  PMDL SourceMdl; // [rsp+78h] [rbp-88h]
  int v49[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v50; // [rsp+88h] [rbp-78h]
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp-70h]
  int v52[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-60h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-58h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a2 + 176);
  v6 = *(struct _MDL **)(a1 + 8);
  v7 = 0LL;
  v41 = 0;
  v42 = 0;
  *(_QWORD *)v43 = a3;
  memset(&Event, 0, sizeof(Event));
  v9 = *(_BYTE *)(v4 + 488);
  v10 = a3 & *(_DWORD *)(v4 + 480);
  v11 = a4 + (unsigned __int64)*(unsigned int *)(v4 + 480);
  Length = a4;
  SourceMdl = v6;
  v53 = (__int64)(a3 + v11) >> v9;
  *(_QWORD *)v47 = v4;
  NumberOfBytes = a4;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v12 = *(__int64 *)v43 >> *(_BYTE *)(v4 + 488);
  v50 = v12;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, 0x4446744Eu);
    v7 = (__int64)PoolWithTag;
    if ( PoolWithTag )
      NtfsEncryptPagingFileBuffer(v4, a2, a1, *(__int64 *)v43, 0, Length, 0, (__int64)PoolWithTag);
    else
      v41 = 1;
  }
  v14 = Length;
  if ( Length )
  {
    do
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v12, (LONGLONG *)v52, (LONGLONG *)v49, 0LL, 0LL, 0LL, 0LL, v40) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&Context.Logger);
        }
        KeBugCheckEx(0x24u, 0xAE000C0814uLL, v12, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
      }
      v15 = *(_QWORD *)v49;
      v16 = *(_QWORD *)v49 + v12;
      v17 = v10 + (*(_QWORD *)v52 << *(_BYTE *)(v4 + 488));
      v14 = Length;
      v18 = (v49[0] << *(_DWORD *)(v4 + 488)) - v10;
      v19 = v42;
      v20 = Length - v42;
      v46 = v17;
      if ( v16 < v53 )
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
          if ( v41 )
          {
            v22 = v20;
            if ( v20 > 0x1000 )
              v22 = 4096LL;
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 5664));
            v7 = *(_QWORD *)(v4 + 5648);
            NtfsEncryptPagingFileBuffer(v4, a2, a1, *(__int64 *)v43, v19, v22, 1, v7);
            MemoryDescriptorList[0].ByteCount = v22;
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].ByteOffset = v7 & 0xFFF;
            MemoryDescriptorList[0].Size = 8 * (((v22 + (unsigned __int64)(v7 & 0xFFF) + 4095) >> 12) + 6);
            MemoryDescriptorList[0].StartVa = (PVOID)(v7 & 0xFFFFFFFFFFFFF000uLL);
            MmBuildMdlForNonPagedPool(MemoryDescriptorList);
          }
          else if ( v7 )
          {
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].ByteCount = v22;
            MemoryDescriptorList[0].StartVa = (PVOID)((v19 + v7) & 0xFFFFFFFFFFFFF000uLL);
            MemoryDescriptorList[0].ByteOffset = ((_WORD)v19 + (_WORD)v7) & 0xFFF;
            MemoryDescriptorList[0].Size = 8
                                         * (((v22 + (unsigned __int64)(((_WORD)v19 + (_WORD)v7) & 0xFFF) + 4095) >> 12)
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
          *((_QWORD *)v24 - 6) = v46;
          *((_DWORD *)v24 - 16) = v22;
          if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 )
          {
            v26 = *(_QWORD *)(a2 + 488);
            if ( v26 )
            {
              if ( qword_1C008F2F0 )
              {
                qword_1C008F2F0(v43, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 364LL), v26, a1);
                if ( *(v24 - 72) == 4 )
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                    goto LABEL_31;
                  v29 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
                }
                else
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                    goto LABEL_31;
                  v29 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
                }
                McTemplateK0ixqzr2(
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
            *(_QWORD *)(*(_QWORD *)v47 + 224LL),
            a1,
            *(__int64 *)v47,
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
          if ( v41 )
          {
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v47 + 5664LL));
            v7 = 0LL;
          }
          v35 = *(_DWORD *)(a1 + 48);
          if ( v35 <= -1 || (unsigned int)(v35 - 1073741834) <= 1 )
          {
            if ( FsRtlIsTotalDeviceFailure(v34)
              || (*(_DWORD *)(a2 + 496) & 2) != 0
              || *(v24 - 72) == 3
              || (v36 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1073741834) > 1,
                  *(_QWORD *)v43 += v42,
                  NtfsPostHotFix(a1, v43, v46, (unsigned int)v22),
                  *(_QWORD *)v43 -= v42,
                  v36) )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
              v37 = *(unsigned int *)(a1 + 48);
              *(_QWORD *)(a1 + 8) = SourceMdl;
              if ( NtfsStatusDebugFlags && (_DWORD)v37 )
              {
                v38 = 788726LL;
LABEL_60:
                NtfsStatusTraceAndDebugInternal(0LL, v37, v38);
              }
              goto LABEL_61;
            }
          }
          v4 = *(_QWORD *)v47;
          v19 = v22 + v42;
          v46 += (unsigned int)v22;
          v42 += v22;
          v20 -= v22;
          if ( !v20 )
          {
            v15 = *(_QWORD *)v49;
            v14 = Length;
            break;
          }
        }
      }
      v10 = 0;
      v12 = v15 + v50;
      v50 += v15;
    }
    while ( v14 != v42 );
    v6 = SourceMdl;
  }
  *(_QWORD *)(a1 + 8) = v6;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 488) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 184) >= 0 )
    {
      LODWORD(Timeout) = v14;
      NtfsDecryptPagingFileBuffer(v4, a2, (__int64)v6, *(_QWORD *)v43, Timeout);
    }
    *(_QWORD *)(a1 + 56) = NumberOfBytes;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v37 = *(unsigned int *)(a1 + 48);
  if ( NtfsStatusDebugFlags && (_DWORD)v37 )
  {
    v38 = 788785LL;
    goto LABEL_60;
  }
LABEL_61:
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, *(_DWORD *)(a1 + 48), a1 != 0, *(_DWORD *)(a1 + 48) >= 0);
  if ( v7 )
    ExFreePoolWithTag((PVOID)v7, 0);
}
