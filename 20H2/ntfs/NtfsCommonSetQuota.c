/*
 * XREFs of NtfsCommonSetQuota @ 0x1C0236DE0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7040 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002ADC (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001701C (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsPostRequest @ 0x1C002238C (NtfsPostRequest.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0238D70 (NtfsFsQuotaSetInfo.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *a1, unsigned __int64 a2)
{
  PVOID PoolWithTag; // r14
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  SIZE_T v8; // r12
  __int64 v9; // rbx
  unsigned int v10; // ebx
  PVOID v12; // rbx
  __int64 v13; // r9
  __int64 v14; // [rsp+48h] [rbp-50h] BYREF
  __int64 v15; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v16[8]; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+B0h] [rbp+18h]
  unsigned int v18; // [rsp+B0h] [rbp+18h]
  __int64 v19; // [rsp+B8h] [rbp+20h] BYREF

  v19 = 0LL;
  v15 = 0LL;
  v16[0] = 0LL;
  v14 = 0LL;
  PoolWithTag = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v19, &v15, (__int64)v16, (__int64)&v14, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v8 = *(unsigned int *)(v5 + 8);
  if ( !v14 || (*(_WORD *)(v14 + 104) & 0x200) == 0 && (v6 != 6 || v15 != *(_QWORD *)(*(_QWORD *)(v19 + 136) + 168LL)) )
    goto LABEL_36;
  if ( !(_DWORD)v8 )
    goto LABEL_40;
  if ( (*(_DWORD *)(v14 + 4) & 2) == 0 )
  {
LABEL_36:
    if ( (_DWORD)v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4063647LL);
      v18 = -1073741790;
LABEL_43:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v18, 4063654LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v18, v7, 0);
      return v18;
    }
LABEL_40:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063651LL);
    v18 = -1073741811;
    goto LABEL_43;
  }
  v9 = v19;
  if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4063664LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 4063665LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, v7, 0);
    return v10;
  }
  if ( (a1[3] & 1) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)a1, v19, 1);
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      v12 = NtfsMapUserBuffer(a2, 16);
      if ( *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x5146744Eu);
        memmove(PoolWithTag, v12, v8);
      }
      *(_QWORD *)(a2 + 56) = 0LL;
      v17 = NtfsFsQuotaSetInfo((int)a1);
      NtfsCleanupTransaction((__int64)a1, v17, 0);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4063693LL);
      v17 = -1073741202;
      PoolWithTag = 0LL;
    }
    NtfsReleaseVcb((__int64)a1, v19);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    v10 = v17;
    if ( NtfsStatusDebugFlags
      && v17 != 294
      && v17
      && v17 - 298 > 1
      && v17 < 0xFFFFFFED
      && v17 != -1073741608
      && v17 != -1073741802
      && v17 + 2147483643 > 1
      && v17 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v17, 4063763LL);
    }
    LOBYTE(v13) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v17, v13, (v17 & 0x80000000) == 0);
    return v10;
  }
  return NtfsPostRequest(a1, a2, 1, 0);
}
