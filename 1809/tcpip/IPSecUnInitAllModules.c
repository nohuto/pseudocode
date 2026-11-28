/*
 * XREFs of IPSecUnInitAllModules @ 0x1C023A7D0
 * Callers:
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C02351C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C00B98B8 (WfpCleanupTimerManager.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C017502C (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C017518C (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C01755AC (WfpDestroyFastRWLock.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C0197A60 (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C019D32C (IPSecShutdownNsConnectionModule.c)
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 *     TlgUnregisterAggregateProvider @ 0x1C0234534 (TlgUnregisterAggregateProvider.c)
 *     IPSecCalloutsUnregister @ 0x1C023E020 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C024281C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C02460F8 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C02471D8 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C0248578 (IPsecFwdStateShutdown.c)
 *     WfpWaitNlClient @ 0x1C02502FC (WfpWaitNlClient.c)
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
    if ( qword_1C02029A0 )
      NmrDeregisterClient(qword_1C02029A0);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C01FF9D0;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C01FFA00 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C0201290;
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
    if ( qword_1C0207440 )
      PplDestroyLookasideList(qword_1C0207440, 0x6F727449u);
    if ( qword_1C0207448 )
      PplDestroyLookasideList(qword_1C0207448, 0x69727449u);
    if ( qword_1C0207450 )
      PplDestroyLookasideList(qword_1C0207450, 0x6F757449u);
    if ( qword_1C0207458 )
      PplDestroyLookasideList(qword_1C0207458, 0x69757449u);
    a1[2] = 0;
  }
  IPSecShutdownPacketProcessingModule();
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( qword_1C0207488 )
    {
      FwpmEngineClose0(qword_1C0207488);
      qword_1C0207488 = 0LL;
    }
    WfpDestroyNPagedLookasideList(&stru_1C02074C0);
    a1[96] = 0;
  }
  if ( a1[97] )
  {
    WfpDestroyNPagedLookasideList(&gIPSecWorkItemModule);
    if ( IoWorkItem )
      IoFreeWorkItem(IoWorkItem);
    a1[97] = 0;
  }
  IPsecFwdStateShutdown();
  IPSecShutDownTunnelModule(&unk_1C02084C8);
  WfpCleanupTimerManager((__int64)dword_1C02083C0);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C02080C0);
    a1[99] = 0;
  }
  TlgUnregisterAggregateProvider((__int64)&unk_1C0201208);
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
