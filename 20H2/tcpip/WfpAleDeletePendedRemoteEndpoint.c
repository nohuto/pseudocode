/*
 * XREFs of WfpAleDeletePendedRemoteEndpoint @ 0x1C0136588
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0137804 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0139310 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0065730 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C0136620 (WfpAleGetAndWriteLockPartition.c)
 */

void __fastcall WfpAleDeletePendedRemoteEndpoint(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  struct _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h]

  *(_WORD *)&v4.OldIrql = 0;
  v2 = *(_QWORD *)(a1 + 592);
  v4.Flags = 0;
  v3 = (unsigned int)WfpAleGetAndWriteLockPartition(v2, &v4);
  if ( (*(_DWORD *)(a1 + 32) & 0x20000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    v5 = a1 + 104;
    if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 608) = a1 + 600;
      *(_QWORD *)(a1 + 600) = a1 + 600;
      WfpAlepDeleteEntryFromTable(a1);
    }
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v3 + 8, &v4);
}
