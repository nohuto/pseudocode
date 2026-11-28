/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C00B833C
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00B8210 (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B8E3C (WfpAleInsertProcessInformation.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleInitializeProcessNotification(wchar_t *a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v6; // rcx
  _SLIST_ENTRY *Buffer; // rsi
  unsigned int v9; // edx
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  _UNICODE_STRING v14; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0LL;
  *(_QWORD *)&v14.Length = 0LL;
  v14.Buffer = 0LL;
  v1 = WfpAleCaptureKnownProcessFileName(a1, &v14, &v15);
  v2 = v15;
  inserted = v1;
  if ( v1
    || (ProcessId = PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation(systemProcess, ProcessId, v14.Buffer, 0LL, v2, 0LL)) != 0)
    || (ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL),
        ProcessNotifyRoutineEx2 < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2)) != 0 )
  {
    Buffer = (_SLIST_ENTRY *)v14.Buffer;
    if ( v14.Buffer )
    {
      if ( v2 )
      {
        v9 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v10 = *(_DWORD *)v15 - 1;
        if ( v9 < *(_DWORD *)v15 )
          v10 = v9;
        v11 = v10;
        v12 = *(_QWORD *)(v15 + 32);
        v13 = *(_QWORD *)(v12 + 8 * v11);
        if ( !*(_BYTE *)(v13 + 112) )
          PplpLazyInitializeLookasideList(v15, *(_QWORD *)(v12 + 8 * v11));
        ++*(_DWORD *)(v13 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, Buffer);
        }
        else
        {
          ++*(_DWORD *)(v13 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v13 + 56))(Buffer, v13);
        }
      }
      else
      {
        WfpPoolFree((void **)&v14.Buffer);
      }
    }
    if ( inserted )
      WfpReportError(inserted, "WfpAleInitializeProcessNotification");
  }
  return inserted;
}
