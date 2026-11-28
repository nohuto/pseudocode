/*
 * XREFs of RawCreateEndpoint @ 0x1C008662C
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C00865F0 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0117200 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     InetInitializeSs @ 0x1C0005504 (InetInitializeSs.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C006C5BC (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     InetGetClientProcess @ 0x1C007A000 (InetGetClientProcess.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0086890 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawCloseEndpoint @ 0x1C0086D24 (RawCloseEndpoint.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_hDD @ 0x1C0117CBC (WPP_SF_hDD.c)
 *     WPP_SF_hDDD @ 0x1C0117D24 (WPP_SF_hDDD.c)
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
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  PEPROCESS v14; // rdi
  struct _KPROCESS *ClientProcess; // rdx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v17; // r12
  __int64 v18; // r8
  __int64 v19; // rdx
  char *PoolWithTag; // rax
  __int64 v21; // rdx
  char *v22; // rbx
  __int64 v23; // rcx
  int v24; // eax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  int ProcessObjectCompartmentId; // eax
  int v29; // edi
  __int64 v30; // rax
  _QWORD *v31; // rdx
  struct _KPROCESS *v33; // rax
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  unsigned int ProcessId; // eax
  __int64 v38; // r8
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-30h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-2Ch] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-28h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-20h] BYREF

  v11 = InetFindAndReferenceAf((__int64)&RawInetTransport, a4);
  if ( v11 )
  {
    AccessStatus = ObLogSecurityDescriptor(&RawSocketSecurityDescriptor, &SecurityDescriptor, 1LL);
    if ( AccessStatus < 0 )
    {
      InetDereferenceAf(v11, v12);
      return 3221225506LL;
    }
    v14 = Process;
    if ( Process )
      ClientProcess = Process;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v13);
    SeCaptureSubjectContextEx(0LL, ClientProcess, &SubjectContext);
    SeLockSubjectContext(&SubjectContext);
    GenericMapping = IoGetFileObjectGenericMapping();
    v17 = SeAccessCheck(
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
    ObDereferenceSecurityDescriptor(SecurityDescriptor, 1LL, v18);
    if ( !v17 && a5 != 1 && a5 != 58 )
    {
      InetDereferenceAf(v11, v19);
      return (unsigned int)AccessStatus;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x108uLL, 0x45776152u);
    v22 = PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v11, v21);
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x108uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v22);
    *((_DWORD *)v22 + 2) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)v22 + 7, 1, 1);
    *((_DWORD *)v22 + 4) = 1;
    *((_QWORD *)v22 + 7) = v11;
    *((_QWORD *)v22 + 6) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    v24 = (*((_DWORD *)v22 + 6) ^ (v17 << 12)) & 0x1000;
    *((_DWORD *)v22 + 16) = a5;
    *((_DWORD *)v22 + 6) ^= v24;
    *((_QWORD *)v22 + 5) = v22 + 32;
    *((_QWORD *)v22 + 4) = v22 + 32;
    if ( !Process )
      v14 = (PEPROCESS)InetGetClientProcess(v23);
    *((_QWORD *)v22 + 9) = v14;
    ObfReferenceObject(v14);
    CurrentThread = Object;
    *((_QWORD *)v22 + 10) = Object;
    if ( !Object || (ObfReferenceObject(Object), (CurrentThread = (struct _KTHREAD *)*((_QWORD *)v22 + 10)) == 0LL) )
    {
      if ( (unsigned int)KeIsExecutingDpc(CurrentThread) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)v22 + 9));
LABEL_12:
        v29 = ProcessObjectCompartmentId;
        v30 = InetFindAndReferenceCompartmentAf(*((_QWORD *)v22 + 7), ProcessObjectCompartmentId);
        *((_QWORD *)v22 + 12) = v30;
        if ( v30 )
        {
          *((_DWORD *)v22 + 6) |= 0x20u;
          InetInitializeSs((_QWORD *)v22 + 21, 0LL, 0LL);
          v31 = v22 + 144;
          *((_QWORD *)v22 + 19) = a2;
          *((_QWORD *)v22 + 20) = a3;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&RawCreateEndpointWorkQueue, v31);
          }
          else
          {
            *v31 = 0LL;
            RawCreateEndpointWorkQueueRoutine(v22 + 144);
          }
          return 259LL;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*((PEPROCESS *)v22 + 9));
            WPP_SF_hDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *((_QWORD *)v22 + 7),
              v38,
              *(unsigned __int16 *)(*((_QWORD *)v22 + 7) + 24LL),
              *((_DWORD *)v22 + 16),
              ProcessId,
              v29);
          }
          RawCloseEndpoint(v22);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread, v26, v27);
    goto LABEL_12;
  }
  v33 = Process;
  if ( !Process )
    v33 = (struct _KPROCESS *)InetGetClientProcess(v10);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v34 = (unsigned int)PsGetProcessId(v33);
    WPP_SF_hDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v35, v36, a4, a5, v34);
  }
  return 3221266451LL;
}
