/*
 * XREFs of NtfsCommonSetQuota @ 0x1C0235D20
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsPostRequest @ 0x1C000C43C (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C00234CC (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0237CB0 (NtfsFsQuotaSetInfo.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *a1, unsigned __int64 a2)
{
  PVOID PoolWithTag; // r14
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  SIZE_T v8; // r12
  int v9; // r8d
  __int64 v10; // rbx
  unsigned int v11; // ebx
  PVOID v13; // rbx
  __int64 v14; // r9
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v17[8]; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+B0h] [rbp+18h]
  unsigned int v19; // [rsp+B0h] [rbp+18h]
  __int64 v20; // [rsp+B8h] [rbp+20h] BYREF

  v20 = 0LL;
  v16 = 0LL;
  v17[0] = 0LL;
  v15 = 0LL;
  PoolWithTag = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v20, &v16, (__int64)v17, (__int64)&v15, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v8 = *(unsigned int *)(v5 + 8);
  if ( !v15 )
    goto LABEL_36;
  v9 = 512;
  if ( (*(_WORD *)(v15 + 104) & 0x200) == 0 && (v6 != 6 || v16 != *(_QWORD *)(*(_QWORD *)(v20 + 136) + 168LL)) )
    goto LABEL_36;
  if ( !(_DWORD)v8 )
    goto LABEL_40;
  if ( (*(_DWORD *)(v15 + 4) & 2) == 0 )
  {
LABEL_36:
    if ( (_DWORD)v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4063647LL);
      v19 = -1073741790;
LABEL_43:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v19, 4063654LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v19, v7, 0);
      return v19;
    }
LABEL_40:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063651LL);
    v19 = -1073741811;
    goto LABEL_43;
  }
  v10 = v20;
  if ( (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 )
  {
    v11 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4063664LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 4063665LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, v7, 0);
    return v11;
  }
  LOBYTE(v9) = 1;
  if ( (a1[3] & 1) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)a1, v20, 1);
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      v13 = NtfsMapUserBuffer(a2, 16);
      if ( *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x5146744Eu);
        memmove(PoolWithTag, v13, v8);
      }
      *(_QWORD *)(a2 + 56) = 0LL;
      v18 = NtfsFsQuotaSetInfo((int)a1);
      NtfsCleanupTransaction((__int64)a1, v18, 0);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4063693LL);
      v18 = -1073741202;
      PoolWithTag = 0LL;
    }
    NtfsReleaseVcb((__int64)a1, v20);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    v11 = v18;
    if ( NtfsStatusDebugFlags
      && v18 != 294
      && v18
      && v18 - 298 > 1
      && v18 < 0xFFFFFFED
      && v18 != -1073741608
      && v18 != -1073741802
      && v18 + 2147483643 > 1
      && v18 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v18, 4063763LL);
    }
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v18, v14, (v18 & 0x80000000) == 0);
    return v11;
  }
  return NtfsPostRequest(a1, a2, v9, 0);
}
