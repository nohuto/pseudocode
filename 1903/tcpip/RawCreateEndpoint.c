/*
 * XREFs of RawCreateEndpoint @ 0x1C008D12C
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C008D0F0 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0151204 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     InetInitializeSs @ 0x1C00803B0 (InetInitializeSs.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     RawCloseEndpoint @ 0x1C0089994 (RawCloseEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C008D3F0 (RawCreateEndpointWorkQueueRoutine.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008D5BC (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1C008D60C (InetFindAndReferenceAf.c)
 *     InetGetClientProcess @ 0x1C00D376C (InetGetClientProcess.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_hDD @ 0x1C01518A0 (WPP_SF_hDD.c)
 *     WPP_SF_hDDD @ 0x1C0151908 (WPP_SF_hDDD.c)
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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  PEPROCESS v19; // rsi
  struct _KPROCESS *ClientProcess; // rdx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v22; // r12
  PVOID PoolWithTag; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int ProcessObjectCompartmentId; // eax
  unsigned int v32; // edi
  __int64 v33; // rax
  _QWORD *v34; // rdx
  struct _KPROCESS *v36; // rax
  unsigned int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  unsigned int ProcessId; // eax
  __int64 v41; // r8
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-30h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-2Ch] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-28h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-20h] BYREF

  v12 = InetFindAndReferenceAf(&RawInetTransport, a4);
  if ( v12 )
  {
    AccessStatus = ObLogSecurityDescriptor(&RawSocketSecurityDescriptor, &SecurityDescriptor, 1LL);
    if ( AccessStatus < 0 )
    {
      InetDereferenceAf(v12);
      return 3221225506LL;
    }
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    v19 = Process;
    if ( Process )
      ClientProcess = Process;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v16, v15, v17, v18);
    SeCaptureSubjectContextEx(0LL, ClientProcess, &SubjectContext);
    SeLockSubjectContext(&SubjectContext);
    GenericMapping = IoGetFileObjectGenericMapping();
    v22 = SeAccessCheck(
            SecurityDescriptor,
            &SubjectContext,
            1u,
            2u,
            0,
            0LL,
            GenericMapping,
            1,
            &GrantedAccess,
            &AccessStatus);
    SeUnlockSubjectContext(&SubjectContext);
    SeReleaseSubjectContext(&SubjectContext);
    ObDereferenceSecurityDescriptor(SecurityDescriptor, 1LL);
    if ( !v22 && a5 != 1 && a5 != 58 )
    {
      InetDereferenceAf(v12);
      return (unsigned int)AccessStatus;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x45776152u);
    v24 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v12);
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x100uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v24);
    *(_DWORD *)(v24 + 8) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)(v24 + 224), 1, 1);
    *(_DWORD *)(v24 + 16) = 1;
    *(_QWORD *)(v24 + 56) = v12;
    *(_QWORD *)(v24 + 48) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    v29 = (*(_DWORD *)(v24 + 24) ^ (v22 << 11)) & 0x800;
    *(_DWORD *)(v24 + 64) = a5;
    *(_DWORD *)(v24 + 24) ^= v29;
    *(_QWORD *)(v24 + 40) = v24 + 32;
    *(_QWORD *)(v24 + 32) = v24 + 32;
    if ( !Process )
      v19 = (PEPROCESS)InetGetClientProcess(v26, v25, v27, v28);
    *(_QWORD *)(v24 + 72) = v19;
    ObfReferenceObject(v19);
    CurrentThread = Object;
    *(_QWORD *)(v24 + 80) = Object;
    if ( !Object || (ObfReferenceObject(Object), (CurrentThread = *(struct _KTHREAD **)(v24 + 80)) == 0LL) )
    {
      if ( (unsigned int)KeIsExecutingDpc(CurrentThread) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v24 + 72));
LABEL_12:
        v32 = ProcessObjectCompartmentId;
        v33 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v24 + 56), ProcessObjectCompartmentId);
        *(_QWORD *)(v24 + 96) = v33;
        if ( v33 )
        {
          *(_DWORD *)(v24 + 24) |= 0x20u;
          InetInitializeSs((_QWORD *)(v24 + 168), 0LL, 0LL);
          v34 = (_QWORD *)(v24 + 144);
          *(_QWORD *)(v24 + 152) = a2;
          *(_QWORD *)(v24 + 160) = a3;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&RawCreateEndpointWorkQueue, v34);
          }
          else
          {
            *v34 = 0LL;
            RawCreateEndpointWorkQueueRoutine(v24 + 144);
          }
          return 259LL;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v24 + 72));
            WPP_SF_hDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *(_QWORD *)(v24 + 56),
              v41,
              *(unsigned __int16 *)(*(_QWORD *)(v24 + 56) + 24LL),
              *(_DWORD *)(v24 + 64),
              ProcessId,
              v32);
          }
          RawCloseEndpoint(v24, 0LL);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_12;
  }
  v36 = Process;
  if ( !Process )
    v36 = (struct _KPROCESS *)InetGetClientProcess(v11, v10, v13, v14);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v37 = (unsigned int)PsGetProcessId(v36);
    WPP_SF_hDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v38, v39, a4, a5, v37);
  }
  return 3221266451LL;
}
