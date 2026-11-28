/*
 * XREFs of NtfsTagFileForStorageNotification @ 0x1C011E4EC
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsSendFileTypeNotification @ 0x1C011E194 (NtfsSendFileTypeNotification.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, __int64 a2, _QWORD *a3, int a4, __int64 a5)
{
  __int64 v9; // r15
  _DWORD *v10; // rdi
  __int64 v11; // r12
  int v12; // esi
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  NTSTATUS v17; // esi
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  char v22; // [rsp+50h] [rbp-98h]
  NTSTATUS v23; // [rsp+54h] [rbp-94h]
  int v24; // [rsp+58h] [rbp-90h] BYREF
  int v25; // [rsp+5Ch] [rbp-8Ch]
  __int64 v26; // [rsp+60h] [rbp-88h]
  int v27[2]; // [rsp+68h] [rbp-80h] BYREF
  _DWORD *v28; // [rsp+70h] [rbp-78h]
  NTSTATUS v29; // [rsp+78h] [rbp-70h]
  int v30[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v31; // [rsp+88h] [rbp-60h]
  struct _KEVENT Event; // [rsp+90h] [rbp-58h] BYREF

  v23 = 0;
  v28 = 0LL;
  v9 = 0LL;
  v26 = 0LL;
  if ( !a3[73] )
    return 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[21], (__int64)a3, 0);
  v10 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v28 = v10;
  memset(v10, 0, 0x400uLL);
  *v10 = 28;
  v10[1] = -2147483646;
  v10[3] = 32;
  v10[4] = 28;
  v10[8] = 28;
  v10[9] = a4;
  v10[10] = 1;
  *(_OWORD *)(v10 + 11) = *(_OWORD *)a3[73];
  v10[5] = 64;
  v11 = 0LL;
  v31 = 0LL;
  v12 = 0;
  v25 = 0;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)(a3 + 48),
            v11,
            (LONGLONG *)v30,
            (LONGLONG *)v27,
            0LL,
            0LL,
            0LL,
            0LL);
    v22 = v13;
    if ( v12 >= 60 )
      goto LABEL_9;
    if ( v13 )
      goto LABEL_5;
    if ( v12 )
    {
LABEL_9:
      v10[6] = 16 * v12;
      v15 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v15 - 72) = 14;
      v16 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v16 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v16 - 8) = &Event;
      *(_BYTE *)(v16 - 69) = 0;
      *(_BYTE *)(v16 - 69) = 64;
      *(_BYTE *)(v16 - 69) = -64;
      *(_BYTE *)(v16 - 69) = -32;
      v9 = *(_QWORD *)(a2 + 24);
      v26 = v9;
      *(_QWORD *)(a2 + 24) = v10;
      *(_DWORD *)(v15 - 64) = 0;
      *(_DWORD *)(v15 - 56) = v10[6] + 64;
      *(_DWORD *)(v15 - 48) = 2987012;
      *(_QWORD *)(v15 - 40) = 0LL;
      v17 = NtfsCallStorageDriver(*(_QWORD *)(a3[22] + 216LL), a2, a3[22], a3, 0LL, &v24);
      v23 = v17;
      v29 = v17;
      if ( v17 < 0 )
        goto LABEL_24;
      if ( v24 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v24 = *(_DWORD *)(a2 + 48);
      }
      else
      {
        KeClearEvent(&Event);
      }
      *(_QWORD *)(a2 + 24) = v9;
      v9 = 0LL;
      v26 = 0LL;
      v12 = 0;
      v25 = 0;
      memset(v10 + 16, 0, 0x3C0uLL);
      v13 = v22;
    }
    if ( !v13 )
      break;
LABEL_5:
    if ( *(_QWORD *)v30 != -1LL )
    {
      v14 = 2LL * v12;
      *(_QWORD *)&v10[2 * v14 + 16] = *(_QWORD *)v30 << *(_BYTE *)(a3[22] + 480LL);
      *(_QWORD *)&v10[2 * v14 + 18] = *(_QWORD *)v27 << *(_BYTE *)(a3[22] + 480LL);
      v25 = ++v12;
    }
    v11 += *(_QWORD *)v27;
    v31 = v11;
  }
  v18 = (_QWORD *)a3[73];
  v19 = *v18 - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( *v18 == *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1 )
    v19 = v18[1] - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  if ( !v19 )
  {
    if ( (a4 & 1) != 0 )
    {
      *(_QWORD *)(a3[22] + 9208LL) += a5;
    }
    else if ( (a4 & 2) != 0 )
    {
      *(_QWORD *)(a3[22] + 9208LL) -= a5;
      v20 = a3[22];
      if ( *(__int64 *)(v20 + 9208) < 0 )
        *(_QWORD *)(v20 + 9208) = 0LL;
    }
  }
  v17 = v23;
LABEL_24:
  NtfsReleaseFcbEx(a1, a3[21], 0);
  if ( v10 == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v9;
  if ( v10 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v10);
  return (unsigned int)v17;
}
