/*
 * XREFs of NtfsCommonLockControl @ 0x1C02311F8
 * Callers:
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C004ADF0 (NtfsFsdLockControl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsCreateFileLock @ 0x1C014EFAC (NtfsCreateFileLock.c)
 */

__int64 __fastcall NtfsCommonLockControl(PVOID Context, _IRP *Irp)
{
  char v4; // r12
  __int64 v5; // r15
  void *v6; // rsi
  __int64 v7; // r9
  char v8; // r13
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v12; // rbx
  int v13; // edx
  int v14; // edx
  unsigned __int32 v15; // esi
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rcx
  char v20; // [rsp+40h] [rbp-58h]
  int v21; // [rsp+44h] [rbp-54h]
  NTSTATUS v22; // [rsp+44h] [rbp-54h]
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  PVOID Object; // [rsp+50h] [rbp-48h]
  void *v25; // [rsp+58h] [rbp-40h]
  __int64 v26; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  v23 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v20 = 0;
  v4 = 0;
  v5 = *((_QWORD *)Irp + 23);
  v6 = *(void **)(v5 + 48);
  Object = v6;
  v25 = v6;
  v8 = 2;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)Context,
                       (__int64)v6,
                       (__int64)&v23,
                       &v26,
                       (__int64)&v27,
                       (__int64)&v28,
                       1) != 2 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1377088LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1377089LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v10);
    return v9;
  }
  if ( v28 && (*(_DWORD *)(v28 + 4) & 0x2000) != 0 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1377100LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1377101LL;
    goto LABEL_12;
  }
  v12 = v27;
  v13 = *(_DWORD *)(v27 + 496);
  if ( (v13 & 0x10000) != 0 )
  {
    v21 = -1073741202;
LABEL_17:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v21, 1377106LL);
    v9 = v21;
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v21, v7, v21 >= 0);
    return v9;
  }
  v14 = v13 & 0x1000000;
  v21 = v14 != 0 ? 0xC0000008 : 0;
  if ( v14 )
    goto LABEL_17;
  ObfReferenceObject(v6);
  if ( *(_QWORD *)(v12 + 552) )
  {
    NtfsAcquireSharedFcb((__int64)Context, v26, v12, 0);
    v20 = 1;
  }
  else
  {
    NtfsAcquireExclusiveFcb((__int64)Context, v26, v12, 0);
  }
  v15 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v5 + 1) == 1 )
  {
    if ( *(_QWORD *)(v5 + 24) >= *(_QWORD *)(v12 + 24) )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( (unsigned __int8)FsRtlAreThereWaitingFileLocks(*(_QWORD *)(v12 + 552)) )
  {
LABEL_27:
    v15 = FsRtlCheckOplock(
            (POPLOCK)(v12 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v22 = v15;
  }
LABEL_28:
  if ( !v15 )
  {
    v16 = *(_QWORD *)(v12 + 552);
    if ( !v16 )
    {
      NtfsCreateFileLock(v12, 1);
      v16 = *(_QWORD *)(v12 + 552);
    }
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 88));
    if ( v20 )
    {
      NtfsReleaseFcbEx((__int64)Context, v26, 0);
      v20 = 0;
    }
    v22 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v12 + 552), Irp, 0LL);
    v17 = v27;
    if ( (*(_DWORD *)(*(_QWORD *)(v27 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v27 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v27 + 88)) )
    {
      if ( !*(_DWORD *)(v17 + 436) )
      {
        v18 = *(_QWORD *)(v12 + 552);
        if ( !v18 || !*(_BYTE *)(v18 + 16) )
        {
          v19 = *(_QWORD *)(v17 + 176);
          if ( (*(_DWORD *)(v19 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v12 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(v17 + 512)
            && !*(_QWORD *)(v19 + 40) )
          {
            v8 = 1;
          }
        }
      }
    }
    else
    {
      v8 = 0;
    }
    *(_BYTE *)(v17 + 5) = v8;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0LL, 1);
    v15 = v22;
    v4 = 1;
  }
  if ( v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 552) + 88LL));
    v15 = v22;
  }
  if ( v20 )
    NtfsReleaseFcbEx((__int64)Context, v26, 0);
  ObfDereferenceObject(Object);
  return v15;
}
