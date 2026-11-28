/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C0138C4C
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WfpAleInsertProcessInformation @ 0x1C0136994 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C0138B5C (WfpAleCaptureKnownProcessFileName.c)
 */

__int64 WfpAleInitializeProcessNotification()
{
  __int64 v0; // rax
  __int64 v1; // rdi
  __int64 inserted; // rbx
  _SLIST_ENTRY *ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v5; // rcx
  _SLIST_ENTRY *Buffer; // rsi
  unsigned int v7; // edx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  _UNICODE_STRING v13; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0LL;
  *(_QWORD *)&v13.Length = 0LL;
  v13.Buffer = 0LL;
  v0 = WfpAleCaptureKnownProcessFileName(L"System", &v13, &v14);
  v1 = v14;
  inserted = v0;
  if ( v0
    || (ProcessId = (_SLIST_ENTRY *)PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation((_SLIST_ENTRY *)systemProcess, ProcessId, v13.Buffer, 0LL, v1, 0LL)) != 0)
    || (ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL),
        ProcessNotifyRoutineEx2 < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2)) != 0 )
  {
    Buffer = (_SLIST_ENTRY *)v13.Buffer;
    if ( v13.Buffer )
    {
      if ( v1 )
      {
        v7 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v8 = *(_DWORD *)v14 - 1;
        if ( v7 < *(_DWORD *)v14 )
          v8 = v7;
        v9 = v8;
        v10 = *(_QWORD *)(v14 + 32);
        v11 = *(_QWORD *)(v10 + 8 * v9);
        if ( !*(_BYTE *)(v11 + 112) )
          PplpLazyInitializeLookasideList(v14, *(_QWORD *)(v10 + 8 * v9));
        ++*(_DWORD *)(v11 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, Buffer);
        }
        else
        {
          ++*(_DWORD *)(v11 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v11 + 56))(Buffer, v11);
        }
      }
      else
      {
        WfpPoolFree((void **)&v13.Buffer);
      }
    }
    if ( inserted )
      WfpReportError(inserted, (int)"WfpAleInitializeProcessNotification");
  }
  return inserted;
}
