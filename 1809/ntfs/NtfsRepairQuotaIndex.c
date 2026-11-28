/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1C01FFAE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C0059600 (NtfsLogEvent.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01FC924 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C01FD718 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0200654 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02011C4 (NtfsVerifyOwnerIndex.c)
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // r15d
  int v4; // edx
  int v5; // ebx
  int v6; // r12d
  int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // edx
  _QWORD *v10; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // [rsp+34h] [rbp-44h]
  int v17; // [rsp+34h] [rbp-44h]
  int v18; // [rsp+34h] [rbp-44h]
  unsigned int v19; // [rsp+34h] [rbp-44h]
  unsigned int v20; // [rsp+38h] [rbp-40h]
  int v21; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 64);
  v20 = 0;
  if ( (*(_DWORD *)(v2 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2756535LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756535LL);
  }
  NtfsAcquireExclusiveVcb(a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2756547LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756547LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
  v3 = 0;
  v16 = 0;
  v4 = *(_DWORD *)(v2 + 4432);
  if ( (v4 & 0x40) != 0 )
  {
    v7 = *(_DWORD *)(v2 + 4428);
    v6 = v7 & 0x700;
    if ( v6 == 256 )
    {
      v8 = v7 & 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4428) = v8;
      if ( (v4 & 0xE00) == 0x800 )
      {
        *(_DWORD *)(v2 + 4428) = v8 | 0x500;
        v6 = 1280;
        *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4440);
      }
      else
      {
        *(_DWORD *)(v2 + 4428) = v8 | 0x1200;
        v9 = v4 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4432) = v9;
        *(_DWORD *)(v2 + 4432) = v9 | 0x200;
        v6 = 512;
      }
      v21 = v6;
      *(_QWORD *)(v2 + 4608) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v21 = v7 & 0x700;
    }
    v5 = -1073741811;
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756562LL);
    v3 = -1073741811;
    v16 = -1073741811;
    v6 = v21;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
  ExReleaseResourceLite((PERESOURCE)(v2 + 2152));
  if ( (*(_DWORD *)(v2 + 4428) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 2756640LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 2756640LL);
  }
  switch ( v6 )
  {
    case 512:
      v11 = NtfsIterateMft(
              a1,
              v2,
              (_QWORD *)(v2 + 4608),
              0,
              (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsClearPerFileQuota,
              0LL);
      if ( v11 == -1073741807 )
        v11 = 0;
      v17 = v11;
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 2756668LL);
        NtfsRaiseStatusInternal(a1, v17, 0, 0, 2756668LL);
      }
      goto LABEL_43;
    case 768:
      goto LABEL_44;
    case 1024:
      while ( 1 )
      {
        v18 = NtfsVerifyOwnerIndex(a1);
        if ( v18 >= 0 )
          break;
        if ( v20 >= 2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 2756745LL);
          NtfsRaiseStatusInternal(a1, v18, 0, 0, 2756745LL);
        }
        ++v20;
LABEL_43:
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
        *(_DWORD *)(v2 + 4428) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4428) |= 0x300u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
        *(_DWORD *)(v2 + 4608) = 256;
LABEL_44:
        NtfsClearAndVerifyQuotaIndex((_DWORD *)a1, v2);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
        *(_DWORD *)(v2 + 4428) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4428) |= 0x400u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
      }
      NtfsAcquireExclusiveVcb(a1, v2, 1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
      *(_DWORD *)(v2 + 4428) &= 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4428) |= 0x1500u;
      v12 = *(_DWORD *)(v2 + 4432);
      if ( (v12 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4432) = v12 | 0x10;
        v5 = 0;
        v19 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756773LL);
        v19 = -1073741811;
        v6 = v21;
      }
      *(_QWORD *)(a1 + 168) = *(unsigned int *)(v2 + 4440);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
      ExReleaseResourceLite((PERESOURCE)(v2 + 2152));
      if ( (*(_DWORD *)(v2 + 4428) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      if ( v5 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v19, 2756795LL);
        NtfsRaiseStatusInternal(a1, v19, 0, 0, 2756795LL);
      }
      *(_DWORD *)(v2 + 4612) = 0;
      v10 = (_QWORD *)(v2 + 4608);
      *(_DWORD *)(v2 + 4608) = 5;
      break;
    case 1280:
      v10 = (_QWORD *)(v2 + 4608);
      break;
    case 1536:
LABEL_76:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
      *(_DWORD *)(v2 + 4428) |= 0x1000u;
      *(_DWORD *)(v2 + 4432) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
      if ( (*(_DWORD *)(v2 + 4428) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
      *(_DWORD *)(v2 + 4428) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
      goto LABEL_79;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756934LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2756935LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756935LL);
  }
  v3 = NtfsIterateMft(a1, v2, v10, 0, (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsRepairPerFileQuota, 0LL);
  if ( v3 == -1073741807 )
    v3 = 0;
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v3, 2756829LL);
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 2756829LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
  v13 = *(_DWORD *)(v2 + 4428) | 0x1000;
  *(_DWORD *)(v2 + 4428) = v13;
  v14 = *(_DWORD *)(v2 + 4432);
  if ( (v14 & 0x800) != 0 )
  {
    v15 = v13 & 0xFFFFF8FF;
    *(_DWORD *)(v2 + 4428) = v15;
    *(_DWORD *)(v2 + 4428) = v15 | 0x600;
    v6 = 1536;
    *(_DWORD *)(v2 + 4608) = 256;
  }
  *(_DWORD *)(v2 + 4432) = v14 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
  if ( (*(_DWORD *)(v2 + 4428) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
  if ( (*(_DWORD *)(v2 + 4428) & 0x600) != 0x600 )
    *(_DWORD *)(v2 + 4428) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4552));
  if ( v6 == 1536 )
    goto LABEL_76;
LABEL_79:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v3);
}
