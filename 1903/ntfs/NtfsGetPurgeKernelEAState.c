/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x1C0127DDC
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForModWrite @ 0x1C001B6D0 (NtfsAcquireFileForModWrite.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C001D360 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCopyWriteA @ 0x1C00E8E70 (NtfsCopyWriteA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01270C0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0127B80 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01282F0 (NtfsPrepareMdlWriteA.c)
 *     NtfsPerformOptimisticFlush @ 0x1C012A2D0 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsFileLevelTrim @ 0x1C0176BC4 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C012F8F0 (NtfsMapExistingEas.c)
 */

bool __fastcall NtfsGetPurgeKernelEAState(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  int v6; // esi
  ULONG_PTR v7; // r14
  __int64 v8; // rcx
  unsigned __int16 *v9; // rcx
  unsigned int *v10; // r14
  unsigned int v11; // r15d
  int v12; // ecx
  __int64 v13; // rax
  PVOID v14; // rcx
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // [rsp+0h] [rbp-3D8h] BYREF
  char v17; // [rsp+50h] [rbp-388h]
  char v18; // [rsp+51h] [rbp-387h]
  int v19; // [rsp+54h] [rbp-384h]
  char v20; // [rsp+58h] [rbp-380h]
  PVOID Bcb; // [rsp+60h] [rbp-378h] BYREF
  unsigned int v22; // [rsp+68h] [rbp-370h]
  __int64 v23; // [rsp+70h] [rbp-368h]
  int v24; // [rsp+78h] [rbp-360h]
  unsigned __int16 v25; // [rsp+7Ch] [rbp-35Ch]
  _QWORD v26[2]; // [rsp+80h] [rbp-358h] BYREF
  unsigned __int64 v27[2]; // [rsp+90h] [rbp-348h] BYREF
  STRING String2; // [rsp+A0h] [rbp-338h] BYREF
  unsigned int *v29; // [rsp+B0h] [rbp-328h]
  __int64 *v30; // [rsp+B8h] [rbp-320h]
  _QWORD v31[12]; // [rsp+C0h] [rbp-318h] BYREF
  _BYTE v32[48]; // [rsp+120h] [rbp-2B8h] BYREF
  _BYTE v33[608]; // [rsp+150h] [rbp-288h] BYREF

  v30 = &v16;
  v23 = a1;
  memset(v32, 0, 0x28uLL);
  memset(v33, 0, 0x258uLL);
  v26[0] = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  memset(v31, 0, 0x58uLL);
  v2 = *(_DWORD *)(a1 + 4);
  v3 = v2 & 0x18020181;
  if ( (v2 & 0x18020181) != 0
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
    v27[1] = (unsigned __int64)v33;
    Bcb = 0LL;
    v17 = 0;
    v18 = 0;
    v6 = 0x10000000;
    v19 = 0x10000000;
    v7 = NtfsInitializeTopLevelIrp((ULONG_PTR)v32, 1, 1);
    v27[0] = (unsigned __int64)v33;
    memset(v33, 0, 0x1F0uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v27) )
      *(_WORD *)(v27[0] + 2) = 600;
    NtfsSetIrpContextVcb((__int64)v33, *(_QWORD *)(a1 + 96));
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v33, v7);
    NtfsAcquireResourceShared(v8, a1, 1u);
    v18 = 1;
    memset(v31, 0, 0x58uLL);
    v17 = 1;
    if ( NtfsLookupInFileRecord((__int64)v33, a1, (_DWORD *)(a1 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
    {
      v9 = (unsigned __int16 *)(v31[0] + *(unsigned __int16 *)(v31[0] + 20LL));
      v24 = *v9;
      v25 = v9[1];
      LODWORD(v26[0]) = *((_DWORD *)v9 + 1);
      v10 = (unsigned int *)NtfsMapExistingEas(v33, a1, &Bcb, (char *)v26 + 4);
      v26[1] = v10;
      v11 = 0;
      v22 = 0;
      v29 = v10;
      while ( v11 < HIDWORD(v26[0]) && *v10 && v11 + *v10 <= HIDWORD(v26[0]) )
      {
        v12 = *((unsigned __int8 *)v10 + 5);
        if ( v12 + v11 + 8 > HIDWORD(v26[0]) )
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
        v29 = v10;
      }
    }
    v14 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext((__int64)v14, v31);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    *(_DWORD *)(a1 + 4) |= v6;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v33, 0);
    KeLeaveCriticalRegion();
    return (v6 & 0x20000000) != 0;
  }
}
