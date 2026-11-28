/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C002C318
 * Callers:
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockUserBuffer @ 0x1C0011EBC (NtfsLockUserBuffer.c)
 *     NtfsSingleAsync @ 0x1C0024998 (NtfsSingleAsync.c)
 *     NtfsWaitOnIo @ 0x1C0025828 (NtfsWaitOnIo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  __int64 v7; // rbx
  _IRP *v8; // r14
  __int64 v10; // r13
  bool v11; // si
  int v12; // eax
  char v13; // di
  unsigned int v14; // esi
  unsigned int v15; // edi
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  struct _ERESOURCE *v20; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  BOOL v22; // r14d
  ULONG v23; // edi
  ULONG v24; // ebx
  PEPROCESS ThreadProcess; // rax
  char v27; // [rsp+60h] [rbp-58h]
  __int64 v28; // [rsp+68h] [rbp-50h]
  unsigned int v29; // [rsp+68h] [rbp-50h]
  __int64 v31; // [rsp+D0h] [rbp+18h]
  char v32; // [rsp+D8h] [rbp+20h]

  v31 = a3;
  v7 = a3;
  v8 = a2;
  v28 = *((_QWORD *)a2 + 23);
  v10 = *(_QWORD *)(a3 + 176);
  v32 = 0;
  v27 = 0;
  v11 = *(_BYTE *)(a1 + 28) == 3 && (a5 + a6 <= 0x2000 || a5 >= *(_QWORD *)(v10 + 424) * *(unsigned int *)(v10 + 364));
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v11 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
    v12 = *(_DWORD *)(v7 + 496) & 0x10000;
    v27 = 1;
  }
  else
  {
    LOBYTE(a3) = 1;
    NtfsAcquireExclusiveVcb(a1, v10, a3);
    v32 = 1;
    v12 = (*(_DWORD *)(v10 + 4) & 1) == 0;
  }
  if ( v12 && (*(_QWORD *)(v10 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v28 + 48) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 788158LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 788160LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788160LL);
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) != 0 && !v11 && (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    v16 = NtfsFlushVolume(a1, v10, 5LL);
    v29 = v16;
    if ( v16 < 0 && v16 != -1073741566 && v16 != -1073741774 && v16 != -1073741741 )
    {
      if ( v16 == -1073741797 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 788200LL);
        v29 = -1073741757;
      }
      if ( NtfsStatusDebugFlags
        && v29 != 294
        && v29
        && v29 - 298 > 1
        && v29 < 0xFFFFFFED
        && v29 != -1073741608
        && v29 != -1073741802
        && v29 + 2147483643 > 1
        && v29 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v29, 788203LL);
      }
      NtfsRaiseStatusInternal(a1, v29, 0, 0, 788203LL);
    }
    if ( (*(_DWORD *)(a4 + 4) & 0x200) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a4 + 4), 0xFFFFFDFF);
  }
  NtfsLockUserBuffer(a1, (__int64)v8, (LOCK_OPERATION)(*(_BYTE *)(a1 + 28) == 3), a6);
  v13 = (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 ? 4 : 0;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 200);
    v18 = *(_QWORD *)(v17 + 48);
    if ( (v18 & 3) == 0 )
    {
      *(_QWORD *)(v17 + 48) = v18 | 3;
      v19 = *(_QWORD *)(a1 + 200);
      v20 = *(struct _ERESOURCE **)(v19 + 40);
      if ( v20 )
        ExSetResourceOwnerPointerEx(v20, *(PVOID *)(v19 + 48), 1u);
    }
  }
  v14 = 0;
  NtfsSingleAsync(a1, *(_QWORD *)(v10 + 224), v10, v7, 0LL, a5, a6, (__int64)v8, *(_BYTE *)(a1 + 28), v13, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v22 = *(_BYTE *)(a1 + 28) == 4;
    LOBYTE(v14) = *(_BYTE *)(a1 + 28) != 4;
    v23 = a6;
    if ( *(_BYTE *)(a1 + 28) != 4 )
      v23 = 0;
    v24 = 0;
    if ( *(_BYTE *)(a1 + 28) != 4 )
      v24 = a6;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v24, v23, v14, v22, 0);
    v7 = v31;
    v8 = a2;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    NtfsWaitOnIo(a1, v8, v7);
    v15 = *((_DWORD *)v8 + 12);
  }
  else
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    NtfsCleanupIrpContext(a1, 1);
    v15 = 259;
  }
  if ( v32 )
    NtfsReleaseVcb(a1, v10);
  if ( v27 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
  return v15;
}
