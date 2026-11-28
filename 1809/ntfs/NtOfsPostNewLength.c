/*
 * XREFs of NtOfsPostNewLength @ 0x1C00E8610
 * Callers:
 *     NtfsProcessNewLengthQueue @ 0x1C00E85D4 (NtfsProcessNewLengthQueue.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearCancelRoutine @ 0x1C00135FC (NtfsClearCancelRoutine.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqD @ 0x1C003EFB0 (WPP_SF_qqqD.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsReadUsnJournal @ 0x1C00E88CC (NtfsReadUsnJournal.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rcx
  __int64 v6; // r13
  __int64 v7; // rdx
  struct _KEVENT *v8; // rsi
  struct _KEVENT *v9; // rbx
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v12; // r9
  __int64 v13; // r9
  _IRP *v14; // rdx
  __int64 v16; // [rsp+30h] [rbp-78h]
  __int64 v17; // [rsp+40h] [rbp-68h]
  struct _KEVENT *v18; // [rsp+48h] [rbp-60h]
  __int64 v19; // [rsp+C8h] [rbp+20h]

  v19 = a2 + 144;
  v4 = a2 + 144;
  v5 = a2 + 104;
  v17 = a2 + 104;
  v6 = a2 + 104;
  v7 = a2 + 144;
LABEL_2:
  FsRtlAcquireHeaderMutex(v5, v7);
  v8 = *(struct _KEVENT **)(a2 + 560);
  while ( v8 != (struct _KEVENT *)(a2 + 560) )
  {
    if ( *(_QWORD *)(a2 + 32) > (__int64)v8->Header.WaitListHead.Blink )
    {
      v9 = v8;
      v18 = v8;
      v8 = *(struct _KEVENT **)&v8->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v18[2].Header.Lock) )
      {
        if ( (HIDWORD(v9[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          NtfsDecrementScbCloseCount((volatile signed __int32 *)a2);
          v10 = *(_LIST_ENTRY **)&v9->Header.Lock;
          Flink = v9->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v9->Header.Lock + 8LL) != v9 || (struct _KEVENT *)Flink->Flink != v9 )
            __fastfail(3u);
          Flink->Flink = v10;
          v10->Blink = Flink;
          FsRtlReleaseHeaderMutex(v17, v19);
          if ( a1 )
          {
            if ( *(int *)(a1 + 16) < 0 )
            {
              _InterlockedIncrement(&NtfsTrackNtOfsPostNewLengthPreError);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                LODWORD(v16) = *(_DWORD *)(a1 + 16);
                WPP_SF_qqqD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xEu,
                  (__int64)&WPP_3ddb4dfbd11f327ae76412f7554fcea9_Traceguids,
                  a1,
                  *(_QWORD *)(a1 + 72),
                  KeGetCurrentThread(),
                  v16);
              }
            }
            v13 = HIDWORD(v9[2].Header.WaitListHead.Blink) >> 1;
            LOBYTE(v13) = (HIDWORD(v9[2].Header.WaitListHead.Blink) & 2) != 0;
            NtfsReadUsnJournal(a1, *(_QWORD *)&v9[2].Header.Lock, 0LL, v13);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2885177LL);
            v14 = *(_IRP **)&v9[2].Header.Lock;
            LOBYTE(v12) = v14 != 0LL;
            NtfsExtendedCompleteRequestInternal(0LL, v14, -1073741536, v12, 0);
            *(_QWORD *)&v9[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v9, 0);
          v7 = v4;
          v5 = v6;
          goto LABEL_2;
        }
        KeSetEvent(v9 + 1, 0, 0);
      }
    }
    else
    {
      v8 = *(struct _KEVENT **)&v8->Header.Lock;
    }
  }
  return FsRtlReleaseHeaderMutex(v6, v4);
}
