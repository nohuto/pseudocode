/*
 * XREFs of NtOfsPostNewLength @ 0x1C00FE078
 * Callers:
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessNewLengthQueue @ 0x1C0229D54 (NtfsProcessNewLengthQueue.c)
 * Callees:
 *     NtfsClearCancelRoutine @ 0x1C0011E20 (NtfsClearCancelRoutine.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqD @ 0x1C0040814 (WPP_SF_qqqD.c)
 *     NtfsReadUsnJournal @ 0x1C00FE274 (NtfsReadUsnJournal.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct _KEVENT *v8; // rsi
  struct _KEVENT *v9; // rbx
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v12; // r9
  __int64 v14; // [rsp+30h] [rbp-78h]
  struct _KEVENT *v15; // [rsp+C8h] [rbp+20h]

  v4 = a2 + 144;
  v5 = a2 + 104;
  v6 = a2 + 144;
  v7 = v5;
LABEL_2:
  FsRtlAcquireHeaderMutex(v7, v6);
  v8 = *(struct _KEVENT **)(a2 + 560);
  while ( v8 != (struct _KEVENT *)(a2 + 560) )
  {
    if ( *(_QWORD *)(a2 + 32) <= (__int64)v8->Header.WaitListHead.Blink )
    {
      v8 = *(struct _KEVENT **)&v8->Header.Lock;
    }
    else
    {
      v9 = v8;
      v15 = v8;
      v8 = *(struct _KEVENT **)&v8->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v15[2].Header.Lock) )
      {
        if ( (HIDWORD(v9[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
          v10 = *(_LIST_ENTRY **)&v9->Header.Lock;
          Flink = v9->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v9->Header.Lock + 8LL) != v9 || (struct _KEVENT *)Flink->Flink != v9 )
            __fastfail(3u);
          Flink->Flink = v10;
          v10->Blink = Flink;
          FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
          if ( a1 )
          {
            if ( *(int *)(a1 + 20) < 0 )
            {
              _InterlockedIncrement(&NtfsTrackNtOfsPostNewLengthPreError);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
              {
                LODWORD(v14) = *(_DWORD *)(a1 + 20);
                WPP_SF_qqqD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xEu,
                  (__int64)&WPP_3ddb4dfbd11f327ae76412f7554fcea9_Traceguids,
                  a1,
                  *(_QWORD *)(a1 + 104),
                  KeGetCurrentThread(),
                  v14);
              }
            }
            v12 = HIDWORD(v9[2].Header.WaitListHead.Blink) >> 1;
            LOBYTE(v12) = (HIDWORD(v9[2].Header.WaitListHead.Blink) & 2) != 0;
            NtfsReadUsnJournal(a1, *(_QWORD *)&v9[2].Header.Lock, 0LL, v12);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2885177LL);
            NtfsExtendedCompleteRequestInternal(
              0LL,
              *(_IRP **)&v9[2].Header.Lock,
              -1073741536,
              *(_QWORD *)&v9[2].Header.Lock != 0LL,
              0);
            *(_QWORD *)&v9[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v9, 0);
          v6 = a2 + 144;
          v7 = a2 + 104;
          goto LABEL_2;
        }
        KeSetEvent(v9 + 1, 0, 0);
      }
    }
  }
  return FsRtlReleaseHeaderMutex(v5, v4);
}
