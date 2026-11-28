/*
 * XREFs of IPSecUnInitAllModules @ 0x1C0219180
 * Callers:
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C0218FD0 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C0143534 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 *     WfpCleanupTimerManager @ 0x1C0143A20 (WfpCleanupTimerManager.c)
 *     WfpDestroyFastRWLock @ 0x1C01440C0 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C0170A00 (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C01766F8 (IPSecShutdownNsConnectionModule.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 *     IPSecCalloutsUnregister @ 0x1C021CB90 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C02213F0 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C02250B8 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C022625C (IPSecShutDownTunnelModule.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0226F90 (IPsecDeleteAllFwdStateEntries.c)
 *     WfpWaitNlClient @ 0x1C022F9CC (WfpWaitNlClient.c)
 */

void __fastcall IPSecUnInitAllModules(_DWORD *a1)
{
  unsigned int v2; // edi
  BCRYPT_ALG_HANDLE *v3; // rsi
  BCRYPT_ALG_HANDLE *v4; // rdi
  __int64 v5; // rsi

  if ( a1[102] )
  {
    IPSecCalloutsUnregister(20LL);
    a1[102] = 0;
  }
  IPSecShutdownNsConnectionModule(a1 + 100);
  IPSecShutDownSaStoreModule();
  if ( *a1 )
    *a1 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids);
  }
  if ( a1[101] )
  {
    if ( qword_1C01E5A80 )
      NmrDeregisterClient(qword_1C01E5A80);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C01E1910;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C01E1940 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C01E1EA0;
  v5 = 8LL;
  do
  {
    if ( *v4 )
    {
      BCryptCloseAlgorithmProvider(*v4, 0);
      *v4 = 0LL;
    }
    v4 += 6;
    --v5;
  }
  while ( v5 );
  if ( gIPsecRngAlgHandle )
  {
    BCryptCloseAlgorithmProvider(gIPsecRngAlgHandle, 0);
    gIPsecRngAlgHandle = 0LL;
  }
  if ( a1[2] )
  {
    if ( qword_1C01EDA00 )
      PplDestroyLookasideList(qword_1C01EDA00, 0x6F727449u);
    if ( qword_1C01EDA08 )
      PplDestroyLookasideList(qword_1C01EDA08, 0x69727449u);
    if ( qword_1C01EDA10 )
      PplDestroyLookasideList(qword_1C01EDA10, 0x6F757449u);
    if ( qword_1C01EDA18 )
      PplDestroyLookasideList(qword_1C01EDA18, 0x69757449u);
    a1[2] = 0;
  }
  IPSecShutdownPacketProcessingModule();
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( qword_1C01EDA48 )
    {
      FwpmEngineClose0(qword_1C01EDA48);
      qword_1C01EDA48 = 0LL;
    }
    WfpDestroyNPagedLookasideList(&stru_1C01EDA80);
    a1[96] = 0;
  }
  if ( a1[97] )
  {
    WfpDestroyNPagedLookasideList(&gIPSecWorkItemModule);
    if ( IoWorkItem )
      IoFreeWorkItem(IoWorkItem);
    a1[97] = 0;
  }
  if ( gEtwResourceFlowLogHandle )
  {
    EtwUnregister(gEtwResourceFlowLogHandle);
    gEtwResourceFlowLogHandle = 0LL;
  }
  if ( gIPsecFwdStateTableInit )
  {
    IPsecDeleteAllFwdStateEntries();
    WfpHashtableDestroy(&gIPsecFwdStateTable, 0LL);
    gIPsecFwdStateTableInit = 0;
  }
  if ( gIPsecFwdStateTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
  if ( gIPsecFwdStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIPsecFwdStateLookaside);
    gIPsecFwdStateLookasideInit = 0;
  }
  IPSecShutDownTunnelModule(&unk_1C01ED248);
  WfpCleanupTimerManager((__int64)dword_1C01ED140);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C01EA380);
    a1[99] = 0;
  }
  if ( gIPsecEventDiagHandle )
  {
    FwpmEventProviderDestroy0();
    gIPsecEventDiagHandle = 0LL;
  }
  if ( a1[1] )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
    WfpDestroyFastRWLock(&gIPsecHashtableLock);
    a1[1] = 0;
  }
}
