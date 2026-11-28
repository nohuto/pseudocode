/*
 * XREFs of RawCreateEndpoint @ 0x1C008DA00
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C008D9C0 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C011E2E4 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022B24 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0022BF0 (_InetFindAndReferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     InetInitializeSs @ 0x1C007FA94 (InetInitializeSs.c)
 *     InetGetClientProcess @ 0x1C0081710 (InetGetClientProcess.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C008DE40 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawCloseEndpoint @ 0x1C008E388 (RawCloseEndpoint.c)
 *     InsertEventEntryInLookUpTable @ 0x1C0095270 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C0095644 (ExtractAggregateFieldTypes.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     TcpipGetAppNameFromProcess @ 0x1C00EF100 (TcpipGetAppNameFromProcess.c)
 *     WPP_SF_hDD @ 0x1C011EC90 (WPP_SF_hDD.c)
 *     WPP_SF_hDDD @ 0x1C011ECF8 (WPP_SF_hDDD.c)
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
  struct _KPROCESS *ClientProcess; // rdi
  _QWORD *AppNameFromProcess; // rbx
  char v13; // al
  int v14; // r8d
  __int64 v15; // rsi
  unsigned int ProcessId; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  char *PoolWithTag; // rax
  __int64 v21; // rdx
  char *v22; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  int v25; // edi
  __int64 v26; // rax
  unsigned int v27; // eax
  __int64 v28; // r8
  _QWORD *v29; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-91h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-81h]
  __int64 v32; // [rsp+58h] [rbp-79h] BYREF
  __int64 v33; // [rsp+60h] [rbp-71h] BYREF
  void *UserData; // [rsp+70h] [rbp-61h] BYREF
  int v35; // [rsp+78h] [rbp-59h]
  int v36; // [rsp+7Ch] [rbp-55h]
  void *v37; // [rsp+80h] [rbp-51h]
  int v38; // [rsp+88h] [rbp-49h]
  int v39; // [rsp+8Ch] [rbp-45h]
  __int64 *v40; // [rsp+90h] [rbp-41h]
  __int64 v41; // [rsp+98h] [rbp-39h]
  _DWORD *v42; // [rsp+A0h] [rbp-31h]
  __int64 v43; // [rsp+A8h] [rbp-29h]
  __int64 v44; // [rsp+B0h] [rbp-21h]
  _DWORD v45[2]; // [rsp+B8h] [rbp-19h] BYREF
  __int64 *v46; // [rsp+C0h] [rbp-11h]
  __int64 v47; // [rsp+C8h] [rbp-9h]

  ClientProcess = Process;
  if ( !Process )
    ClientProcess = (struct _KPROCESS *)InetGetClientProcess(a1);
  if ( TcpipIsVailGuest )
  {
    AppNameFromProcess = (_QWORD *)TcpipGetAppNameFromProcess(ClientProcess);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_1C01FECD0 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C01FECD0, 0x400000000000LL) )
        {
          v41 = 8LL;
          v32 = 1LL;
          v40 = &v32;
          v45[1] = 0;
          v42 = v45;
          v44 = AppNameFromProcess[1];
          v45[0] = *(unsigned __int16 *)AppNameFromProcess;
          v46 = &v33;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          UserData = off_1C01FECD8;
          v43 = 2LL;
          v33 = 0x2000000LL;
          v47 = 8LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v35 = *(unsigned __int16 *)off_1C01FECD8;
          v37 = &unk_1C01CF0AD;
          v36 = 2;
          v38 = 58;
          v39 = 1;
          v31 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FECF8 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v13 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
            if ( v13 )
            {
              LOBYTE(v14) = 6;
              InsertEventEntryInLookUpTable(
                (unsigned int)&dword_1C01FECD0,
                (unsigned int)&EventDescriptor,
                v14,
                (unsigned int)&UserData,
                v13);
            }
            else
            {
              EtwWriteTransfer(qword_1C01FECF0, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
            }
          }
        }
      }
      ExFreePoolWithTag(AppNameFromProcess, 0x4E416354u);
    }
  }
  v15 = InetFindAndReferenceAf((__int64)&RawInetTransport, a4);
  if ( !v15 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(ClientProcess);
      WPP_SF_hDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, a4, a5, ProcessId);
    }
    return 3221266451LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x45776152u);
  v22 = PoolWithTag;
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v15, v21);
    return 3221225495LL;
  }
  memset(PoolWithTag, 0, 0x100uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v22);
  *((_DWORD *)v22 + 2) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)v22 + 7, 1, 1);
  *((_DWORD *)v22 + 4) = 1;
  *((_QWORD *)v22 + 7) = v15;
  *((_QWORD *)v22 + 6) = a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  *((_DWORD *)v22 + 16) = a5;
  *((_QWORD *)v22 + 5) = v22 + 32;
  *((_QWORD *)v22 + 4) = v22 + 32;
  *((_QWORD *)v22 + 9) = ClientProcess;
  ObfReferenceObject(ClientProcess);
  CurrentThread = Object;
  *((_QWORD *)v22 + 10) = Object;
  if ( Object )
  {
    ObfReferenceObject(Object);
    CurrentThread = (struct _KTHREAD *)*((_QWORD *)v22 + 10);
    if ( CurrentThread )
      goto LABEL_22;
  }
  if ( !(unsigned int)KeIsExecutingDpc(CurrentThread) )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_22:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_26;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)v22 + 9));
LABEL_26:
  v25 = ThreadObjectCompartmentId;
  v26 = InetFindAndReferenceCompartmentAf(*((_QWORD *)v22 + 7), ThreadObjectCompartmentId);
  *((_QWORD *)v22 + 12) = v26;
  if ( v26 )
  {
    *((_DWORD *)v22 + 6) |= 0x20u;
    InetInitializeSs((__int64)(v22 + 168), 0LL, 0LL);
    v29 = v22 + 144;
    *((_QWORD *)v22 + 19) = a2;
    *((_QWORD *)v22 + 20) = a3;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&unk_1C0207938, v29);
    }
    else
    {
      *v29 = 0LL;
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
      v27 = (unsigned int)PsGetProcessId(*((PEPROCESS *)v22 + 9));
      WPP_SF_hDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *((_QWORD *)v22 + 7),
        v28,
        *(unsigned __int16 *)(*((_QWORD *)v22 + 7) + 24LL),
        *((_DWORD *)v22 + 16),
        v27,
        v25);
    }
    RawCloseEndpoint(v22);
    return 3221225732LL;
  }
}
