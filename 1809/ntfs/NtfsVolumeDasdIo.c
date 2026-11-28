/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C00296E4
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLockUserBuffer @ 0x1C0015774 (NtfsLockUserBuffer.c)
 *     NtfsWaitOnIo @ 0x1C002DD78 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C002DDCC (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  __int64 v7; // r12
  __int64 v8; // rsi
  __int64 v10; // r14
  __int64 v11; // r13
  bool v12; // di
  int v13; // eax
  int v14; // r14d
  int v15; // eax
  char v16; // bl
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  struct _ERESOURCE *v20; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  char v22; // dl
  BOOL v23; // esi
  ULONG v24; // edi
  ULONG v25; // eax
  ULONG v26; // ebx
  PEPROCESS ThreadProcess; // rax
  unsigned int v28; // ebx
  char v30; // [rsp+60h] [rbp-48h]
  unsigned int v31; // [rsp+64h] [rbp-44h]
  char v33; // [rsp+C8h] [rbp+20h]

  v7 = a3;
  v8 = a2;
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_QWORD *)(a3 + 176);
  v33 = 0;
  v30 = 0;
  v12 = *(_BYTE *)(a1 + 24) == 3 && (a5 + a6 <= 0x2000 || a5 >= *(_QWORD *)(v11 + 416) * *(unsigned int *)(v11 + 356));
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v12 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
    v13 = *(_DWORD *)(v7 + 496) & 0x10000;
    v30 = 1;
  }
  else
  {
    LOBYTE(a3) = 1;
    NtfsAcquireExclusiveVcb(a1, v11, a3);
    v33 = 1;
    v13 = (*(_DWORD *)(v11 + 4) & 1) == 0;
  }
  if ( v13 && (*(_QWORD *)(v11 + 1456) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v10 + 48) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 788161LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 788163LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788163LL);
  }
  v14 = 0;
  if ( (*(_DWORD *)(a4 + 4) & 0x200) != 0 && !v12 && (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    v15 = NtfsFlushVolume(a1, v11, 5LL);
    v31 = v15;
    if ( v15 < 0 && v15 != -1073741566 && v15 != -1073741774 && v15 != -1073741741 )
    {
      if ( v15 == -1073741797 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 788203LL);
        v31 = -1073741757;
      }
      if ( NtfsStatusDebugFlags && v31 )
        NtfsStatusTraceAndDebugInternal(a1, v31, 788206LL);
      NtfsRaiseStatusInternal(a1, v31, 0, 0, 788206LL);
    }
    if ( (*(_DWORD *)(a4 + 4) & 0x200) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a4 + 4), 0xFFFFFDFF);
  }
  NtfsLockUserBuffer(a1, v8, (LOCK_OPERATION)(*(_BYTE *)(a1 + 24) == 3), a6);
  v16 = (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 ? 4 : 0;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 168);
    v18 = *(_QWORD *)(v17 + 48);
    if ( (v18 & 3) == 0 )
    {
      *(_QWORD *)(v17 + 48) = v18 | 3;
      v19 = *(_QWORD *)(a1 + 168);
      v20 = *(struct _ERESOURCE **)(v19 + 40);
      if ( v20 )
        ExSetResourceOwnerPointerEx(v20, *(PVOID *)(v19 + 48), 1u);
    }
  }
  NtfsSingleAsync(a1, *(_QWORD *)(v11 + 216), v11, v7, 0LL, a5, a6, v8, *(_BYTE *)(a1 + 24), v16, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v22 = *(_BYTE *)(a1 + 24);
    LOBYTE(v14) = v22 == 4;
    v23 = v22 != 4;
    v24 = a6;
    if ( v22 != 4 )
      v24 = 0;
    v25 = 0;
    if ( v22 != 4 )
      v25 = a6;
    v26 = v25;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v26, v24, v23, v14, 0);
    v8 = a2;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    NtfsWaitOnIo(a1);
    v28 = *(_DWORD *)(v8 + 48);
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
    NtfsCleanupIrpContext(a1, 1);
    v28 = 259;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 788310LL);
  }
  if ( v33 )
    ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
  if ( v30 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
  return v28;
}
