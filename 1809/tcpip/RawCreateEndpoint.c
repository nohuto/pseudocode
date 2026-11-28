/*
 * XREFs of RawCreateEndpoint @ 0x1C00B12DC
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C00B12A0 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C014F5F4 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     InetInitializeSs @ 0x1C00484E8 (InetInitializeSs.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C005DC04 (_InetFindAndReferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     InetGetClientProcess @ 0x1C009147C (InetGetClientProcess.c)
 *     RawCloseEndpoint @ 0x1C00A9824 (RawCloseEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00B15A0 (RawCreateEndpointWorkQueueRoutine.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_hDD @ 0x1C014FC90 (WPP_SF_hDD.c)
 *     WPP_SF_hDDD @ 0x1C014FCF8 (WPP_SF_hDDD.c)
 */

__int64 __fastcall RawCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        PEPROCESS Process,
        struct _KTHREAD *Object)
{
  __int64 v11; // rcx
  __int64 v12; // rdi
  struct _KPROCESS *ClientProcess; // rax
  unsigned int ProcessId; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  PVOID PoolWithTag; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  PEPROCESS v21; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  int v24; // edi
  __int64 v25; // rax
  unsigned int v26; // eax
  __int64 v27; // r8
  _QWORD *v28; // rdx

  v12 = InetFindAndReferenceAf((__int64)&RawInetTransport, a4);
  if ( !v12 )
  {
    ClientProcess = Process;
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v11);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
      WPP_SF_hDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, a4, a5, ProcessId);
    }
    return 3221266451LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x45776152u);
  v19 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v12);
    return 3221225495LL;
  }
  memset(PoolWithTag, 0, 0x100uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v19);
  *(_DWORD *)(v19 + 8) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)(v19 + 224), 1, 1);
  *(_DWORD *)(v19 + 16) = 1;
  *(_QWORD *)(v19 + 56) = v12;
  *(_QWORD *)(v19 + 48) = a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  *(_DWORD *)(v19 + 64) = a5;
  *(_QWORD *)(v19 + 40) = v19 + 32;
  *(_QWORD *)(v19 + 32) = v19 + 32;
  v21 = Process;
  if ( !Process )
    v21 = (PEPROCESS)InetGetClientProcess(v20);
  *(_QWORD *)(v19 + 72) = v21;
  ObfReferenceObject(v21);
  CurrentThread = Object;
  *(_QWORD *)(v19 + 80) = Object;
  if ( Object )
  {
    ObfReferenceObject(Object);
    CurrentThread = *(struct _KTHREAD **)(v19 + 80);
    if ( CurrentThread )
      goto LABEL_15;
  }
  if ( !(unsigned int)KeIsExecutingDpc(CurrentThread) )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_15:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_19;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v19 + 72));
LABEL_19:
  v24 = ThreadObjectCompartmentId;
  v25 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v19 + 56), ThreadObjectCompartmentId);
  *(_QWORD *)(v19 + 96) = v25;
  if ( v25 )
  {
    *(_DWORD *)(v19 + 24) |= 0x20u;
    InetInitializeSs((_QWORD *)(v19 + 168), 0LL, 0LL);
    v28 = (_QWORD *)(v19 + 144);
    *(_QWORD *)(v19 + 152) = a2;
    *(_QWORD *)(v19 + 160) = a3;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&RawCreateEndpointWorkQueue, v28);
    }
    else
    {
      *v28 = 0LL;
      RawCreateEndpointWorkQueueRoutine(v19 + 144);
    }
    return 259LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v26 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v19 + 72));
      WPP_SF_hDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(_QWORD *)(v19 + 56),
        v27,
        *(unsigned __int16 *)(*(_QWORD *)(v19 + 56) + 24LL),
        *(_DWORD *)(v19 + 64),
        v26,
        v24);
    }
    RawCloseEndpoint(v19, 0LL);
    return 3221225732LL;
  }
}
