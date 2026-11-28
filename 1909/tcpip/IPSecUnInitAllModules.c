/*
 * XREFs of IPSecUnInitAllModules @ 0x1C023E8CC
 * Callers:
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C02391C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C00D3258 (WfpCleanupTimerManager.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C017648C (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C01765EC (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C0176A24 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C0198C30 (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C019E4A8 (IPSecShutdownNsConnectionModule.c)
 *     PplDestroyLookasideList @ 0x1C01BCEC8 (PplDestroyLookasideList.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02385B4 (TlgUnregisterAggregateProvider.c)
 *     IPSecCalloutsUnregister @ 0x1C0242190 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C0246A84 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C024A358 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C024B474 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024C850 (IPsecFwdStateShutdown.c)
 *     WfpWaitNlClient @ 0x1C025474C (WfpWaitNlClient.c)
 */

void __fastcall IPSecUnInitAllModules(_DWORD *a1)
{
  unsigned int v2; // edi
  BCRYPT_ALG_HANDLE *v3; // rsi
  BCRYPT_ALG_HANDLE *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx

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
    if ( qword_1C02068A0 )
      NmrDeregisterClient(qword_1C02068A0);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C0203990;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C02039C0 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C0205220;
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
    if ( qword_1C020B218 )
      PplDestroyLookasideList(qword_1C020B218, 0x6F727449u);
    if ( qword_1C020B220 )
      PplDestroyLookasideList(qword_1C020B220, 0x69727449u);
    if ( qword_1C020B228 )
      PplDestroyLookasideList(qword_1C020B228, 0x6F757449u);
    if ( qword_1C020B230 )
      PplDestroyLookasideList(qword_1C020B230, 0x69757449u);
    a1[2] = 0;
  }
  IPSecShutdownPacketProcessingModule();
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( qword_1C020B248 )
    {
      FwpmEngineClose0(qword_1C020B248);
      qword_1C020B248 = 0LL;
    }
    WfpDestroyNPagedLookasideList(&stru_1C020B280);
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
  IPSecShutDownTunnelModule(&unk_1C020C108);
  WfpCleanupTimerManager((__int64)dword_1C020C000);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C020BD00);
    a1[99] = 0;
  }
  TlgUnregisterAggregateProvider((__int64)&unk_1C0205198);
  if ( gIPsecEventDiagHandle )
  {
    FwpmEventProviderDestroy0(gIPsecEventDiagHandle, v6);
    gIPsecEventDiagHandle = 0LL;
  }
  if ( a1[1] )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
    WfpDestroyFastRWLock(&gIPsecHashtableLock);
    a1[1] = 0;
  }
}
