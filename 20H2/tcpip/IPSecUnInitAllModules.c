/*
 * XREFs of IPSecUnInitAllModules @ 0x1C023D3D0
 * Callers:
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C023D220 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F02AC (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C014C8D4 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C014CDB4 (WfpHashtableDestroy.c)
 *     WfpCleanupTimerManager @ 0x1C014CF48 (WfpCleanupTimerManager.c)
 *     WfpDestroyFastRWLock @ 0x1C014D664 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C017ED98 (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C0184DFC (IPSecShutdownNsConnectionModule.c)
 *     PplDestroyLookasideList @ 0x1C01B26F8 (PplDestroyLookasideList.c)
 *     TlgUnregisterAggregateProvider @ 0x1C023897C (TlgUnregisterAggregateProvider.c)
 *     IPSecCalloutsUnregister @ 0x1C0240F84 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C024593C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C02497F8 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C024AA4C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024C048 (IPsecFwdStateShutdown.c)
 *     WfpWaitNlClient @ 0x1C02547C8 (WfpWaitNlClient.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_ef35195e131d329a33b2e99137c62c75_Traceguids);
  }
  if ( a1[101] )
  {
    if ( qword_1C0204A40 )
      NmrDeregisterClient(qword_1C0204A40);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C0200890;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C02008C0 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C0200E30;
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
    if ( qword_1C020CA00 )
      PplDestroyLookasideList(qword_1C020CA00, 0x6F727449u);
    if ( qword_1C020CA08 )
      PplDestroyLookasideList(qword_1C020CA08, 0x69727449u);
    if ( qword_1C020CA10 )
      PplDestroyLookasideList(qword_1C020CA10, 0x6F757449u);
    if ( qword_1C020CA18 )
      PplDestroyLookasideList(qword_1C020CA18, 0x69757449u);
    a1[2] = 0;
  }
  IPSecShutdownPacketProcessingModule();
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( engineHandle )
    {
      FwpmEngineClose0(engineHandle);
      engineHandle = 0LL;
    }
    WfpDestroyNPagedLookasideList(&stru_1C020CA80);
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
  IPSecShutDownTunnelModule(&unk_1C020C248);
  WfpCleanupTimerManager((__int64)dword_1C020C140);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C0209400);
    a1[99] = 0;
  }
  TlgUnregisterAggregateProvider((__int64)&unk_1C02037E8);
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
