/*
 * XREFs of NtfsCommonLockControl @ 0x1C020BC4C
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C0048170 (NtfsFsdLockControl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C0140370 (NtfsCreateFileLock.c)
 */

__int64 __fastcall NtfsCommonLockControl(PVOID Context, _IRP *Irp)
{
  char v4; // r12
  __int64 v5; // r15
  void *v6; // rsi
  char v7; // r13
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rbx
  int v12; // edx
  int v13; // edx
  unsigned __int32 v14; // esi
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // [rsp+40h] [rbp-58h]
  int v20; // [rsp+44h] [rbp-54h]
  NTSTATUS v21; // [rsp+44h] [rbp-54h]
  PVOID Object; // [rsp+48h] [rbp-50h]
  __int64 v23; // [rsp+58h] [rbp-40h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+20h] BYREF

  v19 = 0;
  v4 = 0;
  v5 = *((_QWORD *)Irp + 23);
  v6 = *(void **)(v5 + 48);
  Object = v6;
  v7 = 2;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (int)Context,
                       (__int64)v6,
                       (__int64)&v23,
                       &v24,
                       (__int64)&v25,
                       (__int64)&v26,
                       1) != 2 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1377086LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1377087LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
    return v8;
  }
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1377098LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1377099LL;
    goto LABEL_6;
  }
  v11 = v25;
  v12 = *(_DWORD *)(v25 + 496);
  if ( (v12 & 0x10000) != 0 )
  {
    v20 = -1073741202;
LABEL_17:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v20, 1377104LL);
    v8 = v20;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v20, 1u, v20 >= 0);
    return v8;
  }
  v13 = v12 & 0x1000000;
  v20 = v13 != 0 ? 0xC0000008 : 0;
  if ( v13 )
    goto LABEL_17;
  ObfReferenceObject(v6);
  if ( *(_QWORD *)(v11 + 552) )
  {
    NtfsAcquireSharedFcb((__int64)Context, v24, v11, 0);
    v19 = 1;
  }
  else
  {
    NtfsAcquireExclusiveFcb((__int64)Context, v24, v11, 0);
  }
  v14 = 0;
  v21 = 0;
  if ( *(_BYTE *)(v5 + 1) == 1 )
  {
    if ( *(_QWORD *)(v5 + 24) >= *(_QWORD *)(v11 + 24) )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( (unsigned __int8)FsRtlAreThereWaitingFileLocks(*(_QWORD *)(v11 + 552)) )
  {
LABEL_27:
    v14 = FsRtlCheckOplock(
            (POPLOCK)(v11 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v21 = v14;
  }
LABEL_28:
  if ( !v14 )
  {
    v15 = *(_QWORD *)(v11 + 552);
    if ( !v15 )
    {
      NtfsCreateFileLock(v11, 1);
      v15 = *(_QWORD *)(v11 + 552);
    }
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 88));
    if ( v19 )
    {
      NtfsReleaseFcbEx((__int64)Context, v24, 0);
      v19 = 0;
    }
    v21 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v11 + 552), Irp, 0LL);
    v16 = v25;
    if ( (*(_DWORD *)(*(_QWORD *)(v25 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v25 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v25 + 88)) )
    {
      if ( !*(_DWORD *)(v16 + 436) )
      {
        v17 = *(_QWORD *)(v11 + 552);
        if ( !v17 || !*(_BYTE *)(v17 + 16) )
        {
          v18 = *(_QWORD *)(v16 + 176);
          if ( (*(_DWORD *)(v18 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v11 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(v16 + 512)
            && !*(_QWORD *)(v18 + 40) )
          {
            v7 = 1;
          }
        }
      }
    }
    else
    {
      v7 = 0;
    }
    *(_BYTE *)(v16 + 5) = v7;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0, 1);
    v4 = 1;
    v14 = v21;
  }
  if ( v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 552) + 88LL));
    v14 = v21;
  }
  if ( v19 )
    NtfsReleaseFcbEx((__int64)Context, v24, 0);
  ObfDereferenceObject(Object);
  return v14;
}
