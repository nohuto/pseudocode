/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C00B3B48
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForModWrite @ 0x1C001FA50 (NtfsAcquireFileForModWrite.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C001FC10 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00B3F40 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00CAE54 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsCopyWriteA @ 0x1C00FC8C0 (NtfsCopyWriteA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0113870 (NtfsPrepareMdlWriteA.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsMapExistingEas @ 0x1C00B2930 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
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
  _DWORD *v16; // r8
  __int64 v17; // [rsp+0h] [rbp-3B8h] BYREF
  char v18; // [rsp+50h] [rbp-368h]
  char v19; // [rsp+51h] [rbp-367h]
  int v20; // [rsp+54h] [rbp-364h]
  char v21; // [rsp+58h] [rbp-360h]
  PVOID Bcb; // [rsp+60h] [rbp-358h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-350h]
  __int64 v24; // [rsp+70h] [rbp-348h]
  _BYTE *v25; // [rsp+78h] [rbp-340h]
  int v26; // [rsp+80h] [rbp-338h]
  unsigned __int16 v27; // [rsp+84h] [rbp-334h]
  int v28; // [rsp+88h] [rbp-330h]
  unsigned int v29; // [rsp+8Ch] [rbp-32Ch] BYREF
  unsigned int *v30; // [rsp+90h] [rbp-328h]
  unsigned int *v31; // [rsp+98h] [rbp-320h]
  __int64 *v32; // [rsp+A0h] [rbp-318h]
  STRING String2; // [rsp+A8h] [rbp-310h] BYREF
  _QWORD v34[12]; // [rsp+C0h] [rbp-2F8h] BYREF
  _BYTE v35[48]; // [rsp+120h] [rbp-298h] BYREF
  _BYTE v36[576]; // [rsp+150h] [rbp-268h] BYREF

  v32 = &v17;
  v24 = a1;
  v2 = *(_DWORD *)(a1 + 4);
  v3 = v2 & 0x18020181;
  if ( (_DWORD)v3
    || (v2 & 8) != 0 && (*(_DWORD *)(a1 + 160) & 0x400) == 0 && !*(_WORD *)(a1 + 164)
    || (*(_DWORD *)(a1 + 160) & 0x30000000) != 0 )
  {
    if ( !(_DWORD)v3 )
    {
      NtfsAcquireResourceShared(v3, a1, 1u);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
      if ( *(_WORD *)a1 == 1794 )
        v4 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 96) + 64LL);
      else
        v4 = *(struct _ERESOURCE **)(a1 + 8);
      ExReleaseResourceLite(v4);
    }
    return 0;
  }
  else
  {
    v25 = v36;
    Bcb = 0LL;
    v18 = 0;
    v19 = 0;
    v6 = 0x10000000;
    v20 = 0x10000000;
    memset(v35, 0, 0x28uLL);
    v7 = NtfsInitializeTopLevelIrp((__int64)v35, 1, 1);
    NtfsInitializeLocalIrpContext(0LL, (__int64)v36);
    NtfsSetIrpContextVcb((__int64)v36, *(_QWORD *)(a1 + 88));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v36, v7);
    NtfsAcquireResourceShared(v8, a1, 1u);
    v19 = 1;
    memset(v34, 0, 0x58uLL);
    v18 = 1;
    if ( (unsigned __int8)NtfsLookupInFileRecord((unsigned int)v36, a1, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v34) )
    {
      v9 = (unsigned __int16 *)(v34[0] + *(unsigned __int16 *)(v34[0] + 20LL));
      v26 = *v9;
      v27 = v9[1];
      v28 = *((_DWORD *)v9 + 1);
      v10 = (unsigned int *)NtfsMapExistingEas((__int64)v36, a1, (__int64)&Bcb, (int)&v29);
      v30 = v10;
      v11 = 0;
      v23 = 0;
      v31 = v10;
      while ( v11 < v29 && *v10 && v11 + *v10 <= v29 )
      {
        v12 = *((unsigned __int8 *)v10 + 5);
        if ( v12 + v11 + 8 > v29 )
        {
          v20 = 0;
          v21 = 1;
          local_unwind_0();
          break;
        }
        String2.Length = *((unsigned __int8 *)v10 + 5);
        String2.MaximumLength = v12;
        String2.Buffer = (PCHAR)(v10 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v6 = 0x20000000;
          v20 = 0x20000000;
          break;
        }
        v13 = *v10;
        v11 += v13;
        v23 = v11;
        v10 = (unsigned int *)((char *)v10 + v13);
        v31 = v10;
      }
    }
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext(v14, v34);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
    *(_DWORD *)(a1 + 4) |= v6;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 96) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v36, 0, v16);
    KeLeaveCriticalRegion();
    return (v6 & 0x20000000) != 0;
  }
}
