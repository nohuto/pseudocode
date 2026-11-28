/*
 * XREFs of NtfsCommonSetQuota @ 0x1C01DAB88
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01DCA10 (NtfsFsQuotaSetInfo.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *a1, __int64 a2)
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
    goto LABEL_29;
  v9 = 512;
  if ( (*(_WORD *)(v15 + 104) & 0x200) == 0 && (v6 != 6 || v16 != *(_QWORD *)(*(_QWORD *)(v20 + 136) + 168LL)) )
    goto LABEL_29;
  if ( !(_DWORD)v8 )
    goto LABEL_33;
  if ( (*(_DWORD *)(v15 + 4) & 2) == 0 )
  {
LABEL_29:
    if ( (_DWORD)v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4063647LL);
      v19 = -1073741790;
LABEL_36:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v19, 4063654LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v19, v7, 0);
      return v19;
    }
LABEL_33:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063651LL);
    v19 = -1073741811;
    goto LABEL_36;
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
  if ( (a1[2] & 1) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)a1, v20, 1);
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      v13 = NtfsMapUserBuffer(a2, 16);
      if ( *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x5146744Eu);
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
    ExReleaseResourceLite((PERESOURCE)(v20 + 2152));
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v18 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v18, 4063763LL);
    v11 = v18;
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v18, v14, (v18 & 0x80000000) == 0);
    return v11;
  }
  return NtfsPostRequest(a1, a2, v9, 0);
}
