/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007BEB0
 * Callers:
 *     WfpAleEndpointTeardownHandler @ 0x1C00467E8 (WfpAleEndpointTeardownHandler.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C007BFB4 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C007C224 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C007C248 (SetEndpointLooseFiltering.c)
 *     SetEndpointStateful @ 0x1C007C274 (SetEndpointStateful.c)
 *     Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled @ 0x1C009EE2C (Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013E4FC (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  KSPIN_LOCK *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  KSPIN_LOCK v9; // rcx
  _QWORD **v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _SLIST_ENTRY *v13; // rcx
  bool v14; // zf
  __int64 result; // rax
  struct _LOCK_STATE_EX v16; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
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
    if ( (unsigned int)Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled(v8) )
    {
      v9 = v3[92];
      if ( v9 )
      {
        WfpAleDecrementWaitRef(v9 + 104);
        v3[92] = 0LL;
      }
    }
    v10 = (_QWORD **)(v3 + 74);
    while ( *v10 != v10 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v16);
      v11 = *v10;
      if ( *v10 != v10 )
      {
        v12 = *v11;
        if ( (_QWORD **)v11[1] != v10 || *(_QWORD **)(v12 + 8) != v11 )
          __fastfail(3u);
        *v10 = (_QWORD *)v12;
        *(_QWORD *)(v12 + 8) = v10;
        v13 = (_SLIST_ENTRY *)(v11 - 1);
        v14 = *((_BYTE *)v11 - 8) == 0;
        *((_BYTE *)v11 + 96) = 0;
        if ( v14 )
        {
          LOBYTE(v13->Next) = 1;
          WfpAlepReleasePeerInformation(v13);
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v16);
    }
    result = WfpAleDecrementWaitRef((__int64)(v3 + 13));
  }
  while ( a1 );
  return result;
}
