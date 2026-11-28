/*
 * XREFs of TxfRmRestartWorkItemRoutine @ 0x1C00563C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_sq_guid_ @ 0x1C004A930 (WPP_SF_sq_guid_.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6AC (TxfDeleteTxfRmcb.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 */

__int64 __fastcall TxfRmRestartWorkItemRoutine(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  _OWORD *v4; // rax
  const GUID *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-48h]
  const GUID *v11[3]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(v1 + 6296);
  memset(v11, 0, sizeof(v11));
  v4 = *(_OWORD **)(a1 + 40);
  if ( v4 )
  {
    v5 = (const GUID *)&v11[1];
    *(_OWORD *)&v11[1] = *v4;
  }
  else
  {
    v5 = 0LL;
  }
  v11[0] = v5;
  v7 = IoSetActivityIdThread();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v11[0], a1, 11);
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
      (__int64)&WPP_bcdd2a676e7132f0c4443f5b4725bacc_Traceguids,
      "TxfRmRestartWorkItemRoutine",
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
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v10) = 11;
    McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, v11[0], a1, v10);
  }
  return IoClearActivityIdThread(v7);
}
