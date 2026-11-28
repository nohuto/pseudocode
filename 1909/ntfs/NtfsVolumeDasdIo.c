/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C002A248
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x1C000933C (NtfsLockUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsSingleAsync @ 0x1C00238F8 (NtfsSingleAsync.c)
 *     NtfsWaitOnIo @ 0x1C0026E60 (NtfsWaitOnIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  _IRP *v8; // rsi
  __int64 v10; // r13
  __int64 v11; // r8
  bool v12; // di
  int v13; // eax
  char v14; // bl
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  struct _ERESOURCE *v20; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  char v22; // dl
  BOOL v23; // r14d
  BOOL v24; // esi
  ULONG v25; // eax
  ULONG v26; // edi
  ULONG v27; // eax
  ULONG v28; // ebx
  PEPROCESS ThreadProcess; // rax
  __int64 v31; // rax
  char v32; // [rsp+60h] [rbp-58h]
  __int64 v33; // [rsp+68h] [rbp-50h]
  unsigned int v34; // [rsp+68h] [rbp-50h]
  char v36; // [rsp+D8h] [rbp+20h]

  v8 = a2;
  v33 = *((_QWORD *)a2 + 23);
  v10 = *(_QWORD *)(a3 + 176);
  v11 = 0LL;
  v36 = 0;
  v32 = 0;
  v12 = 0;
  if ( *(_BYTE *)(a1 + 28) == 3 )
  {
    v31 = *(unsigned int *)(v10 + 364);
    if ( a6 == (_DWORD)v31 && (!a5 || a5 >= v31 * *(_QWORD *)(v10 + 424)) )
      v12 = 1;
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v12 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
    v13 = *(_DWORD *)(a3 + 496) & 0x10000;
    v32 = 1;
  }
  else
  {
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(a1, v10, v11);
    v36 = 1;
    v13 = (*(_DWORD *)(v10 + 4) & 1) == 0;
  }
  if ( v13 && (*(_QWORD *)(v10 + 1464) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v33 + 48) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 788171LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 788173LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788173LL);
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) != 0 && !v12 && (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    v16 = NtfsFlushVolume(a1, v10, 5LL);
    v34 = v16;
    if ( v16 < 0 && v16 != -1073741566 && v16 != -1073741774 && v16 != -1073741741 )
    {
      if ( v16 == -1073741797 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 788213LL);
        v34 = -1073741757;
      }
      if ( NtfsStatusDebugFlags && v34 )
        NtfsStatusTraceAndDebugInternal(a1, v34, 788216LL);
      NtfsRaiseStatusInternal(a1, v34, 0, 0, 788216LL);
    }
    if ( (*(_DWORD *)(a4 + 4) & 0x200) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a4 + 4), 0xFFFFFDFF);
  }
  NtfsLockUserBuffer(a1, (__int64)v8, (LOCK_OPERATION)(*(_BYTE *)(a1 + 28) == 3), a6);
  v14 = (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 ? 4 : 0;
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
  NtfsSingleAsync(a1, *(_QWORD *)(v10 + 224), v10, a3, 0LL, a5, a6, (__int64)v8, *(_BYTE *)(a1 + 28), v14, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v22 = *(_BYTE *)(a1 + 28);
    v23 = v22 == 4;
    v24 = v22 != 4;
    v25 = a6;
    if ( v22 != 4 )
      v25 = 0;
    v26 = v25;
    v27 = 0;
    if ( v22 != 4 )
      v27 = a6;
    v28 = v27;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v28, v26, v24, v23, 0);
    v8 = a2;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    NtfsWaitOnIo(a1, v8, a3);
    v15 = *((_DWORD *)v8 + 12);
  }
  else
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    NtfsCleanupIrpContext(a1, 1);
    v15 = 259;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 788318LL);
  }
  if ( v36 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
  if ( v32 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
  return v15;
}
