/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0063F50
 * Callers:
 *     WfpAleEndpointTeardownHandler @ 0x1C0064A98 (WfpAleEndpointTeardownHandler.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065D50 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0067A00 (TcpCleanupTcbWorkQueueRoutine.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     SetEndpointStateful @ 0x1C0064054 (SetEndpointStateful.c)
 *     SetEndpointLooseFiltering @ 0x1C0064074 (SetEndpointLooseFiltering.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00640A0 (SetEndpointLocalOnlyFiltering.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00640C4 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled @ 0x1C00A6128 (Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013F1CC (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  KSPIN_LOCK *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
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
    SetEndpointLooseFiltering();
    SetEndpointLocalOnlyFiltering(v5, v4);
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
      ;
    if ( (unsigned int)Feature_Servicing_EndpointRefcount_32058823__private_IsEnabled(v7, v6, v8) )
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
    result = WfpAleDecrementWaitRef(v3 + 13);
  }
  while ( a1 );
  return result;
}
