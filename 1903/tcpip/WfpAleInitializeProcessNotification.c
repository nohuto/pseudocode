/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C00A3E60
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAleInsertProcessInformation @ 0x1C00A4D84 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00A569C (WfpAleCaptureKnownProcessFileName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleInitializeProcessNotification(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v6; // rcx
  _SLIST_ENTRY *v8; // rsi
  unsigned int v9; // edx
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = 0LL;
  v14 = 0LL;
  ListEntry = 0LL;
  v1 = WfpAleCaptureKnownProcessFileName(a1, &v14, &v16);
  v2 = v16;
  inserted = v1;
  if ( v1
    || (ProcessId = PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation(systemProcess, ProcessId, ListEntry, 0LL, v2, 0LL)) != 0)
    || (ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL),
        ProcessNotifyRoutineEx2 < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2)) != 0 )
  {
    v8 = ListEntry;
    if ( ListEntry )
    {
      if ( v2 )
      {
        v9 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v10 = *(_DWORD *)v16 - 1;
        if ( v9 < *(_DWORD *)v16 )
          v10 = v9;
        v11 = v10;
        v12 = *(_QWORD *)(v16 + 32);
        v13 = *(_QWORD *)(v12 + 8 * v11);
        if ( !*(_BYTE *)(v13 + 112) )
          PplpLazyInitializeLookasideList(v16, *(_QWORD *)(v12 + 8 * v11));
        ++*(_DWORD *)(v13 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, v8);
        }
        else
        {
          ++*(_DWORD *)(v13 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v13 + 56))(v8, v13);
        }
      }
      else
      {
        WfpPoolFree((void **)&ListEntry);
      }
    }
    if ( inserted )
      WfpReportError(inserted, (int)"WfpAleInitializeProcessNotification");
  }
  return inserted;
}
