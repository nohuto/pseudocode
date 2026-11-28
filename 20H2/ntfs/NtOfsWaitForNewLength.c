/*
 * XREFs of NtOfsWaitForNewLength @ 0x1C005DDBC
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C0117700 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C000C574 (NtfsSetCancelRoutine.c)
 *     NtfsClearCancelRoutine @ 0x1C000C5F8 (NtfsClearCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtOfsWaitForNewLength(
        __int64 a1,
        _LIST_ENTRY *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        int a6,
        PLARGE_INTEGER a7)
{
  __int64 v7; // r13
  unsigned __int32 v10; // edi
  struct _KEVENT *PoolWithTag; // rax
  __int64 v13; // rbx
  __int64 *v15; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  _QWORD *v19; // r8

  v7 = *(_QWORD *)(a1 + 32);
  v10 = 0;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x7646744Eu);
  v13 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    HIDWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    *(_QWORD *)&PoolWithTag[2].Header.Lock = a5;
    PoolWithTag->Header.WaitListHead.Blink = a2;
    PoolWithTag[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
    KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
    if ( a4 )
      *(_DWORD *)(v13 + 68) |= 2u;
    FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
    if ( *(_QWORD *)(a1 + 32) > (__int64)a2 )
      goto LABEL_32;
    if ( !NtfsSetCancelRoutine(a5, (__int64)NtfsCancelReadUsnJournal, v13, 0) )
    {
      FsRtlReleaseHeaderMutex(a1 + 104, a1 + 144);
      ExFreePoolWithTag((PVOID)v13, 0);
      v10 = -1073741536;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2885028LL);
      return v10;
    }
    v15 = *(__int64 **)(a1 + 568);
    if ( *v15 != a1 + 560 )
LABEL_36:
      __fastfail(3u);
    *(_QWORD *)(v13 + 8) = v15;
    *(_QWORD *)v13 = a1 + 560;
    *v15 = v13;
    *(_QWORD *)(a1 + 568) = v13;
    FsRtlReleaseHeaderMutex(a1 + 104, a1 + 144);
    while ( 1 )
    {
      v10 = KeWaitForSingleObject((PVOID)(v13 + 24), Executive, 0, 1u, a7);
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
        break;
      if ( *(_BYTE *)(a5 + 68) )
      {
        v10 = -1073741536;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_26;
        v17 = 2884929LL;
        goto LABEL_25;
      }
      if ( v10 == 258 )
      {
        if ( !a7 || *(_QWORD *)(a1 + 32) != v7 )
          goto LABEL_26;
        a7 = 0LL;
        *(_QWORD *)(v13 + 16) = v7 + 1;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 257LL, 2884955LL);
        v10 = 257;
      }
      if ( v10 != 257 )
        goto LABEL_26;
    }
    v10 = -1073741749;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v17 = 2884916LL;
LABEL_25:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v17);
LABEL_26:
    FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
    if ( v10 == 258 )
    {
      v10 = 0;
    }
    else if ( !v10 )
    {
      v10 = *(_DWORD *)(v13 + 64);
      goto LABEL_29;
    }
    NtfsClearCancelRoutine(*(_QWORD *)(v13 + 48));
LABEL_29:
    v18 = *(_QWORD *)v13;
    if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) == v13 )
    {
      v19 = *(_QWORD **)(v13 + 8);
      if ( *v19 == v13 )
      {
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
LABEL_32:
        FsRtlReleaseHeaderMutex(a1 + 104, a1 + 144);
        ExFreePoolWithTag((PVOID)v13, 0);
        return v10;
      }
    }
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2884835LL);
  return 3221225626LL;
}
