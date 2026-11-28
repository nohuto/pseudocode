/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C008BEC0
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00789F0 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C008BF34 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C008C238 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C008C25C (SetEndpointLooseFiltering.c)
 *     SetEndpointStateful @ 0x1C008C284 (SetEndpointStateful.c)
 *     WfpAlepReleasePeerInformation @ 0x1C01360D8 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD **v8; // rbx
  __int64 result; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _SLIST_ENTRY *v12; // rcx
  bool v13; // zf
  struct _LOCK_STATE_EX v14; // [rsp+30h] [rbp+8h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 78;
    SetEndpointStateful(v3, 0LL);
    SetEndpointLooseFiltering(v5, v4);
    SetEndpointLocalOnlyFiltering(v7, v6);
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
      ;
    v8 = (_QWORD **)(v3 + 74);
    while ( *v8 != v8 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v14);
      v10 = *v8;
      if ( *v8 != v8 )
      {
        v11 = *v10;
        if ( (_QWORD **)v10[1] != v8 || *(_QWORD **)(v11 + 8) != v10 )
          __fastfail(3u);
        *v8 = (_QWORD *)v11;
        *(_QWORD *)(v11 + 8) = v8;
        v12 = (_SLIST_ENTRY *)(v10 - 1);
        v13 = *((_BYTE *)v10 - 8) == 0;
        *((_BYTE *)v10 + 96) = 0;
        if ( v13 )
        {
          LOBYTE(v12->Next) = 1;
          WfpAlepReleasePeerInformation(v12);
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v14);
    }
    result = WfpAleDecrementWaitRef((__int64)(v3 + 13));
  }
  while ( a1 );
  return result;
}
