/*
 * XREFs of WfpAleDeletePendedRemoteEndpoint @ 0x1C016150C
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0162694 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0164120 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAlepDeleteEntryFromTable @ 0x1C00AA0CC (WfpAlepDeleteEntryFromTable.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C0161630 (WfpAleGetAndWriteLockPartition.c)
 */

void __fastcall WfpAleDeletePendedRemoteEndpoint(__int64 a1)
{
  __int64 v2; // rdi
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h]

  v2 = (unsigned int)WfpAleGetAndWriteLockPartition(*(_QWORD *)(a1 + 600), &v3);
  if ( (*(_DWORD *)(a1 + 32) & 0x20000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    v4 = a1 + 104;
    if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 616) = a1 + 608;
      *(_QWORD *)(a1 + 608) = a1 + 608;
      WfpAlepDeleteEntryFromTable(a1);
    }
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v2 + 8, &v3);
}
