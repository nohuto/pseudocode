/*
 * XREFs of NtfsCommonSetQuota @ 0x1C020E710
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0210760 (NtfsFsQuotaSetInfo.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *a1, __int64 a2)
{
  PVOID PoolWithTag; // r14
  __int64 v5; // rbx
  int v6; // eax
  SIZE_T v7; // r12
  __int64 v8; // rbx
  unsigned int v9; // ebx
  PVOID v11; // rbx
  __int64 v12; // [rsp+48h] [rbp-50h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v14[8]; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+18h]
  unsigned int v16; // [rsp+B0h] [rbp+18h]
  __int64 v17; // [rsp+B8h] [rbp+20h] BYREF

  v17 = 0LL;
  v13 = 0LL;
  v14[0] = 0LL;
  v12 = 0LL;
  PoolWithTag = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v17, &v13, (__int64)v14, (__int64)&v12, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v7 = *(unsigned int *)(v5 + 8);
  if ( !v12 || (*(_WORD *)(v12 + 104) & 0x200) == 0 && (v6 != 6 || v13 != *(_QWORD *)(*(_QWORD *)(v17 + 136) + 168LL)) )
    goto LABEL_29;
  if ( !(_DWORD)v7 )
    goto LABEL_33;
  if ( (*(_DWORD *)(v12 + 4) & 2) == 0 )
  {
LABEL_29:
    if ( (_DWORD)v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4063647LL);
      v16 = -1073741790;
LABEL_36:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v16, 4063654LL);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v16, 1u, 0);
      return v16;
    }
LABEL_33:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063651LL);
    v16 = -1073741811;
    goto LABEL_36;
  }
  v8 = v17;
  if ( (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4063664LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 4063665LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741662, 1u, 0);
    return v9;
  }
  if ( (a1[3] & 1) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)a1, v17, 1);
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      v11 = NtfsMapUserBuffer(a2, 16);
      if ( *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x5146744Eu);
        memmove(PoolWithTag, v11, v7);
      }
      *(_QWORD *)(a2 + 56) = 0LL;
      v15 = NtfsFsQuotaSetInfo((int)a1);
      NtfsCleanupTransaction((__int64)a1, v15, 0);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4063693LL);
      v15 = -1073741202;
      PoolWithTag = 0LL;
    }
    ExReleaseResourceLite((PERESOURCE)(v17 + 2160));
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v15 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v15, 4063763LL);
    v9 = v15;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v15, a2 != 0, (v15 & 0x80000000) == 0);
    return v9;
  }
  return NtfsPostRequest(a1, (_IRP *)a2, 1, 0);
}
