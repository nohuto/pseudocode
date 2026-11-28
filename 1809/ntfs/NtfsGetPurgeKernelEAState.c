/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C010734C
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00126F0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireFileForModWrite @ 0x1C0017FE0 (NtfsAcquireFileForModWrite.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsCopyWriteA @ 0x1C00CE930 (NtfsCopyWriteA.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00E35B4 (NtfsPerformOptimisticFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0107780 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPrepareMdlWriteA @ 0x1C012D8E0 (NtfsPrepareMdlWriteA.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C00E5D38 (NtfsMapExistingEas.c)
 */

bool __fastcall NtfsGetPurgeKernelEAState(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  int v6; // r14d
  ULONG_PTR v7; // rbx
  __int64 v8; // rcx
  unsigned __int16 *v9; // rcx
  unsigned int *v10; // rbx
  unsigned int v11; // r15d
  int v12; // ecx
  __int64 v13; // rax
  PVOID v14; // rcx
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // [rsp+0h] [rbp-3B8h] BYREF
  char v17; // [rsp+50h] [rbp-368h]
  char v18; // [rsp+51h] [rbp-367h]
  int v19; // [rsp+54h] [rbp-364h]
  char v20; // [rsp+58h] [rbp-360h]
  PVOID Bcb; // [rsp+60h] [rbp-358h] BYREF
  unsigned int v22; // [rsp+68h] [rbp-350h]
  __int64 v23; // [rsp+70h] [rbp-348h]
  _BYTE *v24; // [rsp+78h] [rbp-340h]
  int v25; // [rsp+80h] [rbp-338h]
  unsigned __int16 v26; // [rsp+84h] [rbp-334h]
  int v27; // [rsp+88h] [rbp-330h]
  unsigned int v28; // [rsp+8Ch] [rbp-32Ch]
  unsigned int *v29; // [rsp+90h] [rbp-328h]
  unsigned int *v30; // [rsp+98h] [rbp-320h]
  __int64 *v31; // [rsp+A0h] [rbp-318h]
  STRING String2; // [rsp+A8h] [rbp-310h] BYREF
  _QWORD v33[12]; // [rsp+C0h] [rbp-2F8h] BYREF
  _BYTE v34[48]; // [rsp+120h] [rbp-298h] BYREF
  _BYTE v35[576]; // [rsp+150h] [rbp-268h] BYREF

  v31 = &v16;
  v23 = a1;
  v2 = *(_DWORD *)(a1 + 4);
  v3 = v2 & 0x18020181;
  if ( (_DWORD)v3
    || (v2 & 8) != 0 && (*(_DWORD *)(a1 + 176) & 0x400) == 0 && !*(_WORD *)(a1 + 180)
    || (*(_DWORD *)(a1 + 176) & 0x30000000) != 0 )
  {
    if ( !(_DWORD)v3 )
    {
      NtfsAcquireResourceShared(v3, a1, 1u);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      if ( *(_WORD *)a1 == 1794 )
        v4 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
      else
        v4 = *(struct _ERESOURCE **)(a1 + 8);
      ExReleaseResourceLite(v4);
    }
    return 0;
  }
  else
  {
    v24 = v35;
    Bcb = 0LL;
    v17 = 0;
    v18 = 0;
    v6 = 0x10000000;
    v19 = 0x10000000;
    memset(v34, 0, 0x28uLL);
    v7 = NtfsInitializeTopLevelIrp((ULONG_PTR)v34, 1, 1);
    NtfsInitializeLocalIrpContext(0LL, (__int64)v35);
    NtfsSetIrpContextVcb((__int64)v35, *(_QWORD *)(a1 + 96));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v35, v7);
    NtfsAcquireResourceShared(v8, a1, 1u);
    v18 = 1;
    memset(v33, 0, 0x58uLL);
    v17 = 1;
    if ( NtfsLookupInFileRecord((__int64)v35, a1, (_DWORD *)(a1 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
    {
      v9 = (unsigned __int16 *)(v33[0] + *(unsigned __int16 *)(v33[0] + 20LL));
      v25 = *v9;
      v26 = v9[1];
      v27 = *((_DWORD *)v9 + 1);
      v10 = (unsigned int *)NtfsMapExistingEas((__int64)v35, a1, (__int64)&Bcb);
      v29 = v10;
      v11 = 0;
      v22 = 0;
      v30 = v10;
      while ( v11 < v28 && *v10 && v11 + *v10 <= v28 )
      {
        v12 = *((unsigned __int8 *)v10 + 5);
        if ( v12 + v11 + 8 > v28 )
        {
          v19 = 0;
          v20 = 1;
          local_unwind_0();
          break;
        }
        String2.Length = *((unsigned __int8 *)v10 + 5);
        String2.MaximumLength = v12;
        String2.Buffer = (PCHAR)(v10 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v6 = 0x20000000;
          v19 = 0x20000000;
          break;
        }
        v13 = *v10;
        v11 += v13;
        v22 = v11;
        v10 = (unsigned int *)((char *)v10 + v13);
        v30 = v10;
      }
    }
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext((__int64)v14, v33);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    *(_DWORD *)(a1 + 4) |= v6;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v35, 0);
    KeLeaveCriticalRegion();
    return (v6 & 0x20000000) != 0;
  }
}
