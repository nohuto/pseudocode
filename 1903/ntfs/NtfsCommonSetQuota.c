/*
 * XREFs of NtfsCommonSetQuota @ 0x1C020EE80
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0210ED0 (NtfsFsQuotaSetInfo.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *a1, __int64 a2)
{
  PVOID PoolWithTag; // r14
  __int64 v5; // rbx
  int v6; // eax
  SIZE_T v7; // r12
  int v8; // r8d
  __int64 v9; // rbx
  unsigned int v10; // ebx
  PVOID v12; // rbx
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF
  __int64 v14; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v15[8]; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v16; // [rsp+B0h] [rbp+18h]
  unsigned int v17; // [rsp+B0h] [rbp+18h]
  __int64 v18; // [rsp+B8h] [rbp+20h] BYREF

  v18 = 0LL;
  v14 = 0LL;
  v15[0] = 0LL;
  v13 = 0LL;
  PoolWithTag = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v18, &v14, (__int64)v15, (__int64)&v13, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v7 = *(unsigned int *)(v5 + 8);
  if ( !v13 )
    goto LABEL_29;
  v8 = 512;
  if ( (*(_WORD *)(v13 + 104) & 0x200) == 0 && (v6 != 6 || v14 != *(_QWORD *)(*(_QWORD *)(v18 + 136) + 168LL)) )
    goto LABEL_29;
  if ( !(_DWORD)v7 )
    goto LABEL_33;
  if ( (*(_DWORD *)(v13 + 4) & 2) == 0 )
  {
LABEL_29:
    if ( (_DWORD)v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4063647LL);
      v17 = -1073741790;
LABEL_36:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v17, 4063654LL);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v17, 1u, 0);
      return v17;
    }
LABEL_33:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4063651LL);
    v17 = -1073741811;
    goto LABEL_36;
  }
  v9 = v18;
  if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4063664LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 4063665LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741662, 1u, 0);
    return v10;
  }
  LOBYTE(v8) = 1;
  if ( (a1[2] & 1) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)a1, v18, 1);
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      v12 = NtfsMapUserBuffer(a2, 16);
      if ( *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x5146744Eu);
        memmove(PoolWithTag, v12, v7);
      }
      *(_QWORD *)(a2 + 56) = 0LL;
      v16 = NtfsFsQuotaSetInfo((int)a1);
      NtfsCleanupTransaction((__int64)a1, v16, 0);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4063693LL);
      v16 = -1073741202;
      PoolWithTag = 0LL;
    }
    ExReleaseResourceLite((PERESOURCE)(v18 + 2160));
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v16 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v16, 4063763LL);
    v10 = v16;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v16, a2 != 0, (v16 & 0x80000000) == 0);
    return v10;
  }
  return NtfsPostRequest(a1, a2, v8, 0);
}
