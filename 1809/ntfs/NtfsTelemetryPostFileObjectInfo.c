/*
 * XREFs of NtfsTelemetryPostFileObjectInfo @ 0x1C00263FC
 * Callers:
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C0001798 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0050884 (NtfsTelemetryPostFileObjectError.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     FsLibTelemetryIoFailureIncrementGlobalCounters @ 0x1C005E684 (FsLibTelemetryIoFailureIncrementGlobalCounters.c)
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
  int v9; // edi
  _SLIST_ENTRY *v10; // r13
  char *v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rbp
  int v15; // esi
  _SLIST_ENTRY *v17; // r12
  _SLIST_ENTRY **v18; // rbx
  __int64 v19; // rax
  _SLIST_ENTRY **v20; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v10 = (_SLIST_ENTRY *)a3;
  v20 = 0LL;
  v12 = *(char **)(a2 + 184);
  v13 = *((_QWORD *)v12 + 6);
  if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) && v13 && *(_QWORD *)(v13 + 24) )
  {
    if ( *v12 == 4 || *v12 == 3 )
    {
      v14 = a5;
      if ( !a5 )
        v14 = *((_QWORD *)v12 + 3);
      v15 = a6;
      if ( !a6 )
        v15 = *((_DWORD *)v12 + 2);
      if ( !a3 )
        a4 = *v12;
      if ( *(_DWORD *)(a1 + 9392) >= 0x40u || *(int *)(a1 + 9472) > 64 )
      {
        if ( a3 == 1 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 9360));
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 9376));
        }
        else
        {
          LOBYTE(v9) = a4 != 3;
          FsLibTelemetryIoFailureIncrementGlobalCounters(a1 + 9352, (unsigned int)(v9 + 1));
        }
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 9472));
        v17 = *(_SLIST_ENTRY **)(a2 + 152);
        NtfsInitializeIrpContext(a2, 1, 0, &v20);
        if ( v20 )
        {
          ObfReferenceObject((PVOID)v13);
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 272));
          v18 = v20;
          v20[9] = (_SLIST_ENTRY *)v13;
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
          v18[65] = v10;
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
