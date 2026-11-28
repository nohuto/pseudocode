/*
 * XREFs of NtfsTelemetryPostFileObjectInfo @ 0x1C00239B8
 * Callers:
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C001C6B0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C004C864 (NtfsTelemetryPostFileObjectError.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     FsLibTelemetryIoFailureIncrementGlobalCounters @ 0x1C0058104 (FsLibTelemetryIoFailureIncrementGlobalCounters.c)
 */

void __fastcall NtfsTelemetryPostFileObjectInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int8 a4,
        __int64 a5,
        int a6,
        _SLIST_ENTRY *a7,
        __int64 a8,
        int a9)
{
  char *v9; // r10
  int v10; // edi
  _SLIST_ENTRY *v12; // r13
  __int64 v13; // r15
  __int64 v14; // rbp
  int v15; // esi
  _SLIST_ENTRY *v17; // r12
  _SLIST_ENTRY **v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  _SLIST_ENTRY **v21; // [rsp+58h] [rbp+10h] BYREF

  v9 = *(char **)(a2 + 184);
  v10 = 0;
  v21 = 0LL;
  v12 = (_SLIST_ENTRY *)a3;
  v13 = *((_QWORD *)v9 + 6);
  if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) && v13 && *(_QWORD *)(v13 + 24) )
  {
    if ( *v9 == 4 || *v9 == 3 )
    {
      v14 = a5;
      if ( !a5 )
        v14 = *((_QWORD *)v9 + 3);
      v15 = a6;
      if ( !a6 )
        v15 = *((_DWORD *)v9 + 2);
      if ( !a3 )
        a4 = *v9;
      if ( *(_DWORD *)(a1 + 9112) >= 0x40u || *(int *)(a1 + 9192) > 64 )
      {
        v20 = a1 + 9072;
        if ( a3 == 1 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 24));
        }
        else
        {
          LOBYTE(v10) = a4 != 3;
          FsLibTelemetryIoFailureIncrementGlobalCounters(v20, (unsigned int)(v10 + 1));
        }
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 9192));
        v17 = *(_SLIST_ENTRY **)(a2 + 152);
        NtfsInitializeIrpContext(a2, 1, 0, &v21);
        if ( v21 )
        {
          ObfReferenceObject((PVOID)v13);
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 272));
          v18 = v21;
          v21[9] = (_SLIST_ENTRY *)v13;
          memset(v18 + 14, 0, 0x20uLL);
          v18[17] = (_SLIST_ENTRY *)v18;
          v18[16] = (_SLIST_ENTRY *)NtfsTelemetryLogFileObjectInfo;
          v19 = a8;
          v18[14] = 0LL;
          v18[62] = (_SLIST_ENTRY *)v19;
          v18[61] = (_SLIST_ENTRY *)v14;
          v18[64] = a7;
          *((_DWORD *)v18 + 138) = a9;
          v18[63] = (_SLIST_ENTRY *)(a4 | (unsigned __int64)(unsigned int)(v15 << 8));
          v18[65] = v12;
          v18[68] = v17;
          if ( v17 )
            ObfReferenceObject(v17);
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v18 + 14), DelayedWorkQueue);
        }
      }
    }
    else
    {
      __int2c();
    }
  }
}
