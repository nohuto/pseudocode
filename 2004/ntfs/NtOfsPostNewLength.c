/*
 * XREFs of NtOfsPostNewLength @ 0x1C01307A4
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsProcessNewLengthQueue @ 0x1C02538C4 (NtfsProcessNewLengthQueue.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsClearCancelRoutine @ 0x1C0018A38 (NtfsClearCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqD @ 0x1C0042D24 (WPP_SF_qqqD.c)
 *     NtfsReadUsnJournal @ 0x1C01309E0 (NtfsReadUsnJournal.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct _KEVENT *v8; // rbx
  struct _KEVENT *v9; // rdi
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v12; // r9
  __int64 v13; // r9
  unsigned __int64 v15; // rdx
  __int64 v16; // [rsp+30h] [rbp-78h]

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
      v8 = *(struct _KEVENT **)&v8->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v9[2].Header.Lock) )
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
                LODWORD(v16) = *(_DWORD *)(a1 + 20);
                WPP_SF_qqqD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xEu,
                  (__int64)&WPP_03b3aac94366374965bda5d11c2866e5_Traceguids,
                  a1,
                  *(_QWORD *)(a1 + 104),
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
              NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2885181LL);
            v15 = *(_QWORD *)&v9[2].Header.Lock;
            LOBYTE(v12) = v15 != 0;
            NtfsExtendedCompleteRequestInternal(0LL, v15, -1073741536, v12, 0);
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
