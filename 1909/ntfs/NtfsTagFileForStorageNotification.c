/*
 * XREFs of NtfsTagFileForStorageNotification @ 0x1C017FB18
 * Callers:
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C017F798 (NtfsSendFileTypeNotification.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsCallStorageDriver @ 0x1C0024198 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, __int64 a2, _QWORD *a3, int a4, __int64 a5, _BYTE *a6)
{
  __int64 v10; // r15
  _DWORD *v11; // rdi
  __int64 v12; // r12
  int v13; // esi
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // esi
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v23; // [rsp+40h] [rbp-A8h]
  char v24; // [rsp+50h] [rbp-98h]
  int v25; // [rsp+54h] [rbp-94h]
  int v26; // [rsp+58h] [rbp-90h] BYREF
  int v27; // [rsp+5Ch] [rbp-8Ch]
  __int64 v28; // [rsp+60h] [rbp-88h]
  int v29[2]; // [rsp+68h] [rbp-80h] BYREF
  _DWORD *v30; // [rsp+70h] [rbp-78h]
  struct _KEVENT Event; // [rsp+78h] [rbp-70h] BYREF
  int v32; // [rsp+90h] [rbp-58h]
  int v33[2]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-48h]

  v25 = 0;
  memset(&Event, 0, sizeof(Event));
  v30 = 0LL;
  v10 = 0LL;
  v28 = 0LL;
  *a6 = 0;
  if ( !a3[73] )
    return 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[21], (__int64)a3, 0);
  v11 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v30 = v11;
  memset(v11, 0, 0x400uLL);
  *v11 = 28;
  v11[1] = -2147483646;
  v11[3] = 32;
  v11[4] = 28;
  v11[8] = 28;
  v11[9] = a4;
  v11[10] = 1;
  *(_OWORD *)(v11 + 11) = *(_OWORD *)a3[73];
  v11[5] = 64;
  v12 = 0LL;
  v34 = 0LL;
  v13 = 0;
  v27 = 0;
  while ( 1 )
  {
    v14 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)(a3 + 48),
            v12,
            (LONGLONG *)v33,
            (LONGLONG *)v29,
            0LL,
            0LL,
            0LL,
            0LL,
            v23);
    v24 = v14;
    if ( v13 >= 60 )
      goto LABEL_9;
    if ( v14 )
      goto LABEL_5;
    if ( v13 )
    {
LABEL_9:
      v11[6] = 16 * v13;
      v16 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v16 - 72) = 14;
      v17 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v17 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v17 - 8) = &Event;
      *(_BYTE *)(v17 - 69) = 0;
      *(_BYTE *)(v17 - 69) = 64;
      *(_BYTE *)(v17 - 69) = -64;
      *(_BYTE *)(v17 - 69) = -32;
      v10 = *(_QWORD *)(a2 + 24);
      v28 = v10;
      *(_QWORD *)(a2 + 24) = v11;
      *(_DWORD *)(v16 - 64) = 0;
      *(_DWORD *)(v16 - 56) = v11[6] + 64;
      *(_DWORD *)(v16 - 48) = 2987012;
      *(_QWORD *)(v16 - 40) = 0LL;
      v18 = NtfsCallStorageDriver(*(_QWORD *)(a3[22] + 224LL), a2, a3[22], a3, 0LL, &v26);
      v25 = v18;
      v32 = v18;
      if ( v18 < 0 )
        goto LABEL_25;
      if ( v26 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v26 = *(_DWORD *)(a2 + 48);
      }
      else
      {
        KeClearEvent(&Event);
      }
      *(_QWORD *)(a2 + 24) = v10;
      v10 = 0LL;
      v28 = 0LL;
      v13 = 0;
      v27 = 0;
      memset(v11 + 16, 0, 0x3C0uLL);
      v14 = v24;
    }
    if ( !v14 )
      break;
LABEL_5:
    if ( *(_QWORD *)v33 != -1LL )
    {
      v15 = 2LL * v13;
      *(_QWORD *)&v11[2 * v15 + 16] = *(_QWORD *)v33 << *(_BYTE *)(a3[22] + 488LL);
      *(_QWORD *)&v11[2 * v15 + 18] = *(_QWORD *)v29 << *(_BYTE *)(a3[22] + 488LL);
      v27 = ++v13;
    }
    v12 += *(_QWORD *)v29;
    v34 = v12;
  }
  v19 = (_QWORD *)a3[73];
  v20 = *v19 - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( *v19 == *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1 )
    v20 = v19[1] - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  if ( !v20 )
  {
    if ( (a4 & 1) != 0 )
    {
      *(_QWORD *)(a3[22] + 9496LL) += a5;
    }
    else if ( (a4 & 2) != 0 )
    {
      *(_QWORD *)(a3[22] + 9496LL) -= a5;
      v21 = a3[22];
      if ( *(__int64 *)(v21 + 9496) < 0 )
        *(_QWORD *)(v21 + 9496) = 0LL;
    }
    *a6 = 1;
  }
  v18 = v25;
LABEL_25:
  NtfsReleaseFcbEx(a1, a3[21], 0);
  if ( v11 == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v10;
  if ( v11 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v11);
  return (unsigned int)v18;
}
