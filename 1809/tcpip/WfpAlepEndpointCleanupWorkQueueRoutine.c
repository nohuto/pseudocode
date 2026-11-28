/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A9D80
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00AA584 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00A9E70 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00AA774 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C00AA798 (SetEndpointLooseFiltering.c)
 *     SetEndpointStateful @ 0x1C00AA7C0 (SetEndpointStateful.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0169664 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  KSPIN_LOCK *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  KSPIN_LOCK v8; // rcx
  _QWORD **v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _SLIST_ENTRY *v12; // rcx
  bool v13; // zf
  __int64 result; // rax
  char v15; // [rsp+30h] [rbp+8h] BYREF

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
    v8 = v3[92];
    if ( v8 )
    {
      WfpAleDecrementWaitRef(v8 + 104);
      v3[92] = 0LL;
    }
    v9 = (_QWORD **)(v3 + 74);
    while ( *v9 != v9 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v15);
      v10 = *v9;
      if ( *v9 != v9 )
      {
        v11 = *v10;
        if ( (_QWORD **)v10[1] != v9 || *(_QWORD **)(v11 + 8) != v10 )
          __fastfail(3u);
        *v9 = (_QWORD *)v11;
        *(_QWORD *)(v11 + 8) = v9;
        v12 = (_SLIST_ENTRY *)(v10 - 1);
        v13 = *((_BYTE *)v10 - 8) == 0;
        *((_BYTE *)v10 + 96) = 0;
        if ( v13 )
        {
          LOBYTE(v12->Next) = 1;
          WfpAlepReleasePeerInformation(v12);
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v15);
    }
    result = WfpAleDecrementWaitRef((__int64)(v3 + 13));
  }
  while ( a1 );
  return result;
}
