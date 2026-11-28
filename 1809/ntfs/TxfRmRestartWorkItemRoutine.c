/*
 * XREFs of TxfRmRestartWorkItemRoutine @ 0x1C0051D20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047F48 (WPP_SF_sq_guid_.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 */

__int64 __fastcall TxfRmRestartWorkItemRoutine(__int64 a1)
{
  __int64 v1; // rdi
  __int128 *v2; // rax
  __int64 v3; // rbx
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-38h]
  const GUID *v12; // [rsp+30h] [rbp-28h]
  __int128 v13; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(__int128 **)(a1 + 40);
  v3 = *(_QWORD *)(v1 + 6224);
  if ( v2 )
  {
    v4 = (const GUID *)&v13;
    v13 = *v2;
  }
  else
  {
    v4 = 0LL;
  }
  v12 = v4;
  v6 = IoSetActivityIdThread(v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq(v5, &WORKITEM_START, v12, v7, v11);
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v3 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v3 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Eu,
      (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
      (const struct _MCGEN_TRACE_CONTEXT *)"TxfRmRestartWorkItemRoutine",
      v3,
      v3 + 672);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v3 + 136) & 0x80000) != 0 )
    TxfInitializeVolume(v1, 0LL);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v3 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)v3);
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq(v8, &WORKITEM_COMPLETE, v12, v9, v11);
  }
  return IoClearActivityIdThread(v6);
}
