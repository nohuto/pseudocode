/*
 * XREFs of NtfsAddToNewThread @ 0x1C005A24C
 * Callers:
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     McTemplateK0pqd @ 0x1C00429E8 (McTemplateK0pqd.c)
 */

void __fastcall NtfsAddToNewThread(char *StartContext, _IRP *a2)
{
  const GUID *v4; // rbx
  int ActivityIdIrp; // eax
  struct _MCGEN_TRACE_CONTEXT *v6; // rcx
  const GUID *v7; // r8
  _OWORD *ActivityIdThread; // rax
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  struct _MCGEN_TRACE_CONTEXT *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // [rsp+20h] [rbp-58h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-50h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+8h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( a2 )
  {
    v4 = (const GUID *)(StartContext + 120);
    ActivityIdIrp = IoGetActivityIdIrp(a2, StartContext + 120);
    v7 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v7 = v4;
    goto LABEL_7;
  }
  ActivityIdThread = (_OWORD *)IoGetActivityIdThread(StartContext);
  if ( ActivityIdThread )
  {
    v7 = (const GUID *)(StartContext + 120);
    *(_OWORD *)(StartContext + 120) = *ActivityIdThread;
LABEL_7:
    *((_QWORD *)StartContext + 14) = v7;
    goto LABEL_9;
  }
  *((_QWORD *)StartContext + 14) = 0LL;
  v7 = 0LL;
LABEL_9:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v6, &WORKITEM_QUEUE, v7, StartContext, 0);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = PsCreateSystemThread(
         &ThreadHandle,
         0x1FFFFFu,
         &ObjectAttributes,
         0LL,
         0LL,
         (PKSTART_ROUTINE)NtfsFspDispatch,
         StartContext);
  v12 = v9;
  if ( v9 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      LODWORD(StartRoutine) = v9;
      LODWORD(v13) = 0;
      McTemplateK0pqd(v11, v10, *((const GUID **)StartContext + 14), StartContext, v13, StartRoutine);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v12, 2425930LL);
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v12, a2 != 0LL, 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
}
