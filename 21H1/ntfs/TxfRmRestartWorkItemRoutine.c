/*
 * XREFs of TxfRmRestartWorkItemRoutine @ 0x1C0056B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B090 (WPP_SF_sq_guid_.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6FC (TxfDeleteTxfRmcb.c)
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 */

__int64 __fastcall TxfRmRestartWorkItemRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx
  _OWORD *v5; // rax
  const GUID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-48h]
  const GUID *v12[3]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(v2 + 6296);
  memset(v12, 0, sizeof(v12));
  v5 = *(_OWORD **)(a1 + 40);
  if ( v5 )
  {
    v6 = (const GUID *)&v12[1];
    *(_OWORD *)&v12[1] = *v5;
  }
  else
  {
    v6 = 0LL;
  }
  v12[0] = v6;
  v8 = IoSetActivityIdThread(v6, a2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, v12[0], a1, 11);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v4 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v4 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 24) + 1424LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Eu,
      (__int64)&WPP_46837448c189323077cb3b7364f886eb_Traceguids,
      "TxfRmRestartWorkItemRoutine",
      v4,
      v4 + 672);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v4 + 136) & 0x80000) != 0 )
    TxfInitializeVolume(v2, 0LL);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v4 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)v4);
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, v12[0], a1, v11);
  }
  return IoClearActivityIdThread(v8);
}
