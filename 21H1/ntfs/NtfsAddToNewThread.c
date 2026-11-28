/*
 * XREFs of NtfsAddToNewThread @ 0x1C005F7AC
 * Callers:
 *     NtfsPostRequest @ 0x1C00084BC (NtfsPostRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x1C00457C0 (McTemplateK0pqd_EtwWriteTransfer.c)
 */

void __fastcall NtfsAddToNewThread(char *StartContext, unsigned __int64 a2)
{
  const GUID *v4; // rbx
  int ActivityIdIrp; // eax
  __int64 v6; // rcx
  const GUID *v7; // r8
  _OWORD *ActivityIdThread; // rax
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // [rsp+20h] [rbp-58h]
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-50h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+8h] BYREF

  ThreadHandle = 0LL;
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
  ActivityIdThread = (_OWORD *)IoGetActivityIdThread(StartContext, 0LL);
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
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_QUEUE, v7, StartContext, 0);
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
  v13 = v9;
  if ( v9 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    {
      LODWORD(StartRoutine) = v9;
      LODWORD(v14) = 0;
      McTemplateK0pqd_EtwWriteTransfer(v11, v10, *((const GUID **)StartContext + 14), StartContext, v14, StartRoutine);
    }
    if ( NtfsStatusDebugFlags && v13 < 0xFFFFFFED && v13 != -1073741802 && v13 + 2147483643 > 1 && v13 != -1073741608 )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v13, 2425930LL);
    LOBYTE(v12) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v13, v12, 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
}
