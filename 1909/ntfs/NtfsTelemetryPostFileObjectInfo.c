/*
 * XREFs of NtfsTelemetryPostFileObjectInfo @ 0x1C0027C08
 * Callers:
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C0011750 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0050340 (NtfsTelemetryPostFileObjectError.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     FsLibTelemetryIoFailureIncrementGlobalCounters @ 0x1C005E514 (FsLibTelemetryIoFailureIncrementGlobalCounters.c)
 */

void __fastcall NtfsTelemetryPostFileObjectInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int8 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v9; // edi
  __int64 v10; // r13
  char *v12; // rcx
  _QWORD *v13; // r15
  __int64 v14; // rbp
  int v15; // esi
  void *v17; // r12
  unsigned __int64 v18; // rbx
  __int64 v19; // rax
  unsigned __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v10 = a3;
  v20 = 0LL;
  v12 = *(char **)(a2 + 184);
  v13 = (_QWORD *)*((_QWORD *)v12 + 6);
  if ( *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) && v13 && v13[3] )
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
      if ( *(_DWORD *)(a1 + 9400) >= 0x40u || *(int *)(a1 + 9480) > 64 )
      {
        if ( a3 == 1 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 9368));
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 9384));
        }
        else
        {
          LOBYTE(v9) = a4 != 3;
          FsLibTelemetryIoFailureIncrementGlobalCounters(a1 + 9360, (unsigned int)(v9 + 1));
        }
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 9480));
        v17 = *(void **)(a2 + 152);
        NtfsInitializeIrpContextInternal(a2, 1, 0, &v20);
        if ( v20 )
        {
          ObfReferenceObject(v13);
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 280));
          v18 = v20;
          *(_QWORD *)(v20 + 104) = v13;
          memset((void *)(v18 + 144), 0, 0x20uLL);
          *(_QWORD *)(v18 + 168) = v18;
          *(_QWORD *)(v18 + 160) = NtfsTelemetryLogFileObjectInfo;
          v19 = a8;
          *(_QWORD *)(v18 + 144) = 0LL;
          *(_QWORD *)(v18 + 528) = v19;
          *(_QWORD *)(v18 + 520) = v14;
          *(_QWORD *)(v18 + 544) = a7;
          *(_DWORD *)(v18 + 584) = a9;
          *(_QWORD *)(v18 + 536) = a4 | (unsigned __int64)(unsigned int)(v15 << 8);
          *(_QWORD *)(v18 + 552) = v10;
          *(_QWORD *)(v18 + 576) = v17;
          if ( v17 )
            ObfReferenceObject(v17);
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v18 + 144), DelayedWorkQueue);
        }
      }
    }
    else
    {
      __int2c();
    }
  }
}
