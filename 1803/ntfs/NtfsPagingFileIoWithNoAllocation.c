/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x1C003EEA8
 * Callers:
 *     NtfsPagingFileIo @ 0x1C002C028 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_ @ 0x1C003D0A0 (WPP_SF_.c)
 *     McTemplateK0ixqzr2 @ 0x1C003D4BC (McTemplateK0ixqzr2.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C003E888 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C003EAA8 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPostHotFix @ 0x1C003F56C (NtfsPostHotFix.c)
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  __int64 v4; // rdi
  struct _MDL *v6; // r13
  __int64 v8; // r15
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // r12
  PVOID PoolWithTag; // rax
  ULONG v13; // ecx
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r13d
  struct _MDL *v18; // r10
  ULONG v19; // r12d
  void *v20; // r8
  _BYTE *v21; // rdi
  char v22; // al
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  const EVENT_DESCRIPTOR *v26; // rdx
  __int64 v27; // rax
  char v28; // bl
  __int64 v29; // rcx
  __int64 v30; // rdx
  NTSTATUS v31; // ebx
  int v32; // eax
  bool v33; // di
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // [rsp+50h] [rbp-B0h]
  unsigned int v37; // [rsp+54h] [rbp-ACh]
  int v38[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h]
  NTSTATUS Status; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v41; // [rsp+68h] [rbp-98h]
  int v42[2]; // [rsp+70h] [rbp-90h]
  PMDL SourceMdl; // [rsp+78h] [rbp-88h]
  int v44[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h]
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp-70h]
  int v47[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-58h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a2 + 176);
  v6 = *(struct _MDL **)(a1 + 8);
  *(_QWORD *)v38 = a3;
  v8 = 0LL;
  v36 = 0;
  v37 = 0;
  v9 = a3 & *(_DWORD *)(v4 + 472);
  v48 = (__int64)(a3 + a4 + (unsigned __int64)*(unsigned int *)(v4 + 472)) >> *(_BYTE *)(v4 + 480);
  Length = a4;
  SourceMdl = v6;
  *(_QWORD *)v42 = v4;
  NumberOfBytes = a4;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v11 = *(__int64 *)v38 >> *(_BYTE *)(v4 + 480);
  v45 = v11;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, 0x4446744Eu);
    v8 = (__int64)PoolWithTag;
    if ( PoolWithTag )
      NtfsEncryptPagingFileBuffer(v4, a2, a1, *(__int64 *)v38, 0, Length, 0, (__int64)PoolWithTag);
    else
      v36 = 1;
  }
  v13 = Length;
  if ( Length )
  {
    do
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v11, (LONGLONG *)v47, (LONGLONG *)v44, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids);
        }
        KeBugCheckEx(0x24u, 0xAE000C080CuLL, v11, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
      }
      v14 = *(_QWORD *)v44;
      v10 = v9 + (*(_QWORD *)v47 << *(_BYTE *)(v4 + 480));
      v13 = Length;
      v15 = (v44[0] << *(_DWORD *)(v4 + 480)) - v9;
      v16 = v37;
      v17 = Length - v37;
      v41 = v10;
      if ( *(_QWORD *)v44 + v11 < v48 )
        v17 = v15;
      if ( v17 )
      {
        while ( 1 )
        {
          v18 = SourceMdl;
          *(_QWORD *)(a1 + 8) = SourceMdl;
          v19 = v17;
          if ( v17 > 0x10000 )
            v19 = 0x10000;
          if ( v36 )
          {
            v19 = v17;
            if ( v17 > 0x1000 )
              v19 = 4096;
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 5376));
            v8 = *(_QWORD *)(v4 + 5360);
            NtfsEncryptPagingFileBuffer(v4, a2, a1, *(__int64 *)v38, v16, v19, 1, v8);
            MemoryDescriptorList[0].ByteCount = v19;
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].StartVa = (PVOID)(v8 & 0xFFFFFFFFFFFFF000uLL);
            MemoryDescriptorList[0].Size = 8 * (((v19 + (unsigned __int64)(v8 & 0xFFF) + 4095) >> 12) + 6);
            MemoryDescriptorList[0].ByteOffset = v8 & 0xFFF;
            MmBuildMdlForNonPagedPool(MemoryDescriptorList);
          }
          else if ( v8 )
          {
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].ByteCount = v19;
            MemoryDescriptorList[0].StartVa = (PVOID)((v16 + v8) & 0xFFFFFFFFFFFFF000uLL);
            MemoryDescriptorList[0].Size = 8 * (((v19 + ((v16 + v8) & 0xFFFuLL) + 4095) >> 12) + 6);
            MemoryDescriptorList[0].ByteOffset = (v16 + v8) & 0xFFF;
            MmBuildMdlForNonPagedPool(MemoryDescriptorList);
          }
          else
          {
            v20 = (void *)(v16 + *(_QWORD *)(a1 + 112));
            MemoryDescriptorList[0].Size = 184;
            IoBuildPartialMdl(v18, MemoryDescriptorList, v20, v19);
          }
          v21 = *(_BYTE **)(a1 + 184);
          *(_QWORD *)(a1 + 8) = MemoryDescriptorList;
          v22 = *v21;
          *(v21 - 70) |= 2u;
          *(v21 - 72) = v22;
          *((_QWORD *)v21 - 6) = v41;
          *((_DWORD *)v21 - 16) = v19;
          if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 )
          {
            v23 = *(_QWORD *)(a2 + 488);
            if ( v23 )
            {
              if ( qword_1C00872B0 )
              {
                qword_1C00872B0(v38, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 356LL), v23, a1);
                if ( *(v21 - 72) == 4 )
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                    goto LABEL_31;
                  v26 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
                }
                else
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                    goto LABEL_31;
                  v26 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
                }
                McTemplateK0ixqzr2(
                  v24,
                  v26,
                  v25,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
                  *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
              }
            }
          }
LABEL_31:
          v27 = *(_QWORD *)(a1 + 184);
          *(_QWORD *)(v27 - 16) = NtfsSimpleCompletionRoutine;
          *(_QWORD *)(v27 - 8) = &Event;
          *(_BYTE *)(v27 - 69) = -32;
          v28 = *(v21 - 72);
          NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)v42 + 216LL),
            a1,
            *(__int64 *)v42,
            (_QWORD *)a2,
            NtfsReserveStackStorage,
            &Status);
          v29 = 0LL;
          if ( NtfsDiskAccountingEnabled )
          {
            v30 = v19;
            if ( v28 != 4 )
            {
              v30 = 0LL;
              v29 = v19;
            }
            FsRtlUpdateDiskCounters(v29, v30);
          }
          v31 = Status;
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v31 = *(_DWORD *)(a1 + 48);
            Status = v31;
          }
          if ( v31 == -1073741670 )
            ++NtfsFailedHandedOffPagingFileOps;
          if ( v36 )
          {
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v42 + 5376LL));
            v8 = 0LL;
          }
          v32 = *(_DWORD *)(a1 + 48);
          if ( v32 <= -1 || (unsigned int)(v32 - 1073741834) <= 1 )
          {
            if ( FsRtlIsTotalDeviceFailure(v31)
              || (*(_DWORD *)(a2 + 496) & 2) != 0
              || *(v21 - 72) == 3
              || (v33 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1073741834) > 1,
                  *(_QWORD *)v38 += v37,
                  NtfsPostHotFix(a1, v38, v41),
                  *(_QWORD *)v38 -= v37,
                  v33) )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
              v34 = *(unsigned int *)(a1 + 48);
              *(_QWORD *)(a1 + 8) = SourceMdl;
              if ( NtfsStatusDebugFlags && (_DWORD)v34 )
              {
                v35 = 788718LL;
LABEL_60:
                NtfsStatusTraceAndDebugInternal(0LL, v34, v35);
              }
              goto LABEL_61;
            }
          }
          v4 = *(_QWORD *)v42;
          v16 = v19 + v37;
          v41 += v19;
          v37 += v19;
          v17 -= v19;
          if ( !v17 )
          {
            v14 = *(_QWORD *)v44;
            v11 = v45;
            v13 = Length;
            break;
          }
        }
      }
      v11 += v14;
      v9 = 0;
      v45 = v11;
    }
    while ( v13 != v37 );
    v6 = SourceMdl;
  }
  *(_QWORD *)(a1 + 8) = v6;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 488) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 184) >= 0 )
      NtfsDecryptPagingFileBuffer(v4, a2, (__int64)v6, *(__int64 *)v38, v13);
    *(_QWORD *)(a1 + 56) = NumberOfBytes;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v34 = *(unsigned int *)(a1 + 48);
  if ( NtfsStatusDebugFlags && (_DWORD)v34 )
  {
    v35 = 788777LL;
    goto LABEL_60;
  }
LABEL_61:
  LOBYTE(v10) = a1 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, a1, *(_DWORD *)(a1 + 48), v10, *(_DWORD *)(a1 + 48) >= 0);
  if ( v8 )
    ExFreePoolWithTag((PVOID)v8, 0);
}
