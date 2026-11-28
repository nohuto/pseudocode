/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C00266B0
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLockUserBuffer @ 0x1C0008D54 (NtfsLockUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsWaitOnIo @ 0x1C002807C (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C00280C4 (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  __int64 v8; // rsi
  __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // r8
  bool v13; // bl
  int v14; // eax
  int v15; // r14d
  char v16; // bl
  _DWORD *v17; // r8
  unsigned int v18; // ebx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  struct _ERESOURCE *v23; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  char v25; // dl
  BOOL v26; // esi
  ULONG v27; // edi
  ULONG v28; // eax
  ULONG v29; // ebx
  PEPROCESS ThreadProcess; // rax
  __int64 v32; // rax
  char v33; // [rsp+60h] [rbp-48h]
  unsigned int v34; // [rsp+64h] [rbp-44h]
  char v36; // [rsp+C8h] [rbp+20h]

  v8 = a2;
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_QWORD *)(a3 + 176);
  v12 = 0LL;
  v36 = 0;
  v33 = 0;
  v13 = 0;
  if ( *(_BYTE *)(a1 + 28) == 3 )
  {
    v32 = *(unsigned int *)(v11 + 356);
    if ( a6 == (_DWORD)v32 && (!a5 || a5 >= v32 * *(_QWORD *)(v11 + 416)) )
      v13 = 1;
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v13 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
    v14 = *(_DWORD *)(a3 + 496) & 0x10000;
    v33 = 1;
  }
  else
  {
    LOBYTE(v12) = 1;
    NtfsAcquireExclusiveVcb(a1, v11, v12);
    v36 = 1;
    v14 = (*(_DWORD *)(v11 + 4) & 1) == 0;
  }
  if ( v14 && (*(_QWORD *)(v11 + 1456) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v10 + 48) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 788163LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 788165LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788165LL);
  }
  v15 = 0;
  if ( (*(_DWORD *)(a4 + 4) & 0x200) != 0 && !v13 && (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    v19 = NtfsFlushVolume(a1, v11, 5LL);
    v34 = v19;
    if ( v19 < 0 && v19 != -1073741566 && v19 != -1073741774 && v19 != -1073741741 )
    {
      if ( v19 == -1073741797 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 788205LL);
        v34 = -1073741757;
      }
      if ( NtfsStatusDebugFlags && v34 )
        NtfsStatusTraceAndDebugInternal(a1, v34, 788208LL);
      NtfsRaiseStatusInternal(a1, v34, 0, 0, 788208LL);
    }
    _InterlockedAnd((volatile signed __int32 *)(a4 + 4), 0xFFFFFDFF);
  }
  NtfsLockUserBuffer(a1, v8, (LOCK_OPERATION)(*(_BYTE *)(a1 + 28) == 3), a6);
  v16 = (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 ? 4 : 0;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    v20 = *(_QWORD *)(a1 + 168);
    v21 = *(_QWORD *)(v20 + 48);
    if ( (v21 & 3) == 0 )
    {
      *(_QWORD *)(v20 + 48) = v21 | 3;
      v22 = *(_QWORD *)(a1 + 168);
      v23 = *(struct _ERESOURCE **)(v22 + 40);
      if ( v23 )
        ExSetResourceOwnerPointerEx(v23, *(PVOID *)(v22 + 48), 1u);
    }
  }
  NtfsSingleAsync(a1, *(_QWORD *)(v11 + 216), v11, a3, 0LL, a5, a6, v8, *(_BYTE *)(a1 + 28), v16, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v25 = *(_BYTE *)(a1 + 28);
    LOBYTE(v15) = v25 == 4;
    v26 = v25 != 4;
    v27 = a6;
    if ( v25 != 4 )
      v27 = 0;
    v28 = 0;
    if ( v25 != 4 )
      v28 = a6;
    v29 = v28;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v29, v27, v26, v15, 0);
    v8 = a2;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    NtfsWaitOnIo(a1);
    v18 = *(_DWORD *)(v8 + 48);
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
    NtfsCleanupIrpContext(a1, 1, v17);
    v18 = 259;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 788310LL);
  }
  if ( v36 )
    ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
  if ( v33 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0LL);
  return v18;
}
