/*
 * XREFs of RawCreateEndpoint @ 0x1C008E7FC
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C008E7C0 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0150BD4 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     InetGetClientProcess @ 0x1C00668A4 (InetGetClientProcess.c)
 *     InetInitializeSs @ 0x1C0081360 (InetInitializeSs.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     RawCloseEndpoint @ 0x1C008B064 (RawCloseEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C008EAC0 (RawCreateEndpointWorkQueueRoutine.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008EC8C (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_hDD @ 0x1C0151270 (WPP_SF_hDD.c)
 *     WPP_SF_hDDD @ 0x1C01512D8 (WPP_SF_hDDD.c)
 */

__int64 __fastcall RawCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PEPROCESS Process,
        struct _KTHREAD *Object)
{
  unsigned __int16 v8; // bx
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
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int ProcessObjectCompartmentId; // eax
  unsigned int v35; // edi
  __int64 v36; // rax
  _QWORD *v37; // rdx
  struct _KPROCESS *v39; // rax
  unsigned int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned int ProcessId; // eax
  __int64 v44; // r8
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-30h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-2Ch] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-28h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-20h] BYREF

  v8 = a4;
  v12 = InetFindAndReferenceAf(&RawInetTransport, (unsigned __int16)a4, a3, a4);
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
      if ( (unsigned int)KeIsExecutingDpc(CurrentThread, v30, v31, v32) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v24 + 72));
LABEL_12:
        v35 = ProcessObjectCompartmentId;
        v36 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v24 + 56), ProcessObjectCompartmentId);
        *(_QWORD *)(v24 + 96) = v36;
        if ( v36 )
        {
          *(_DWORD *)(v24 + 24) |= 0x20u;
          InetInitializeSs((_QWORD *)(v24 + 168), 0LL, 0LL);
          v37 = (_QWORD *)(v24 + 144);
          *(_QWORD *)(v24 + 152) = a2;
          *(_QWORD *)(v24 + 160) = a3;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&RawCreateEndpointWorkQueue, v37);
          }
          else
          {
            *v37 = 0LL;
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
              v44,
              *(unsigned __int16 *)(*(_QWORD *)(v24 + 56) + 24LL),
              *(_DWORD *)(v24 + 64),
              ProcessId,
              v35);
          }
          RawCloseEndpoint(v24, 0LL);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread, v30);
    goto LABEL_12;
  }
  v39 = Process;
  if ( !Process )
    v39 = (struct _KPROCESS *)InetGetClientProcess(v11, v10, v13, v14);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v40 = (unsigned int)PsGetProcessId(v39);
    WPP_SF_hDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v41, v42, v8, a5, v40);
  }
  return 3221266451LL;
}
