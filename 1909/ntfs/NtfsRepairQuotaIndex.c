/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1C0211ED0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C00591D0 (NtfsLogEvent.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020EEB4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C020FCEC (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0212A34 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0213558 (NtfsVerifyOwnerIndex.c)
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // r15d
  int v4; // edx
  int v5; // ebx
  int v6; // r12d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  _DWORD *v9; // rax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // [rsp+34h] [rbp-44h]
  int v16; // [rsp+34h] [rbp-44h]
  int v17; // [rsp+34h] [rbp-44h]
  unsigned int v18; // [rsp+34h] [rbp-44h]
  unsigned int v19; // [rsp+38h] [rbp-40h]
  int v20; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 96);
  v19 = 0;
  if ( (*(_DWORD *)(v2 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2756403LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756403LL);
  }
  NtfsAcquireExclusiveVcb(a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2756415LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756415LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
  v3 = 0;
  v15 = 0;
  v4 = *(_DWORD *)(v2 + 4440);
  if ( (v4 & 0x40) != 0 )
  {
    v6 = *(_DWORD *)(v2 + 4436) & 0x700;
    if ( v6 == 256 )
    {
      v7 = *(_DWORD *)(v2 + 4436) & 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4436) = v7;
      if ( (v4 & 0xE00) == 0x800 )
      {
        *(_DWORD *)(v2 + 4436) = v7 | 0x500;
        v6 = 1280;
        *(_QWORD *)(a1 + 200) = *(unsigned int *)(v2 + 4448);
      }
      else
      {
        *(_DWORD *)(v2 + 4436) = v7 | 0x1200;
        v8 = v4 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4440) = v8;
        *(_DWORD *)(v2 + 4440) = v8 | 0x200;
        v6 = 512;
      }
      v20 = v6;
      *(_QWORD *)(v2 + 4616) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v20 = *(_DWORD *)(v2 + 4436) & 0x700;
    }
    v5 = -1073741811;
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756430LL);
    v3 = -1073741811;
    v15 = -1073741811;
    v6 = v20;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
  ExReleaseResourceLite((PERESOURCE)(v2 + 2160));
  if ( (*(_DWORD *)(v2 + 4436) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v15, 2756508LL);
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 2756508LL);
  }
  switch ( v6 )
  {
    case 512:
      v10 = NtfsIterateMft(
              a1,
              v2,
              (_DWORD *)(v2 + 4616),
              0LL,
              (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsClearPerFileQuota,
              0LL);
      if ( v10 == -1073741807 )
        v10 = 0;
      v16 = v10;
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 2756536LL);
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 2756536LL);
      }
      goto LABEL_43;
    case 768:
      goto LABEL_44;
    case 1024:
      while ( 1 )
      {
        v17 = NtfsVerifyOwnerIndex(a1);
        if ( v17 >= 0 )
          break;
        if ( v19 >= 2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 2756613LL);
          NtfsRaiseStatusInternal(a1, v17, 0, 0, 2756613LL);
        }
        ++v19;
LABEL_43:
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
        *(_DWORD *)(v2 + 4436) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4436) |= 0x300u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
        *(_DWORD *)(v2 + 4616) = 256;
LABEL_44:
        NtfsClearAndVerifyQuotaIndex((_DWORD *)a1, v2);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
        *(_DWORD *)(v2 + 4436) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4436) |= 0x400u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
      }
      NtfsAcquireExclusiveVcb(a1, v2, 1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
      *(_DWORD *)(v2 + 4436) &= 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4436) |= 0x1500u;
      v11 = *(_DWORD *)(v2 + 4440);
      if ( (v11 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4440) = v11 | 0x10;
        v5 = 0;
        v18 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756641LL);
        v18 = -1073741811;
        v6 = v20;
      }
      *(_QWORD *)(a1 + 200) = *(unsigned int *)(v2 + 4448);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
      ExReleaseResourceLite((PERESOURCE)(v2 + 2160));
      if ( (*(_DWORD *)(v2 + 4436) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      if ( v5 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v18, 2756663LL);
        NtfsRaiseStatusInternal(a1, v18, 0, 0, 2756663LL);
      }
      *(_DWORD *)(v2 + 4620) = 0;
      v9 = (_DWORD *)(v2 + 4616);
      *(_DWORD *)(v2 + 4616) = 5;
      break;
    case 1280:
      v9 = (_DWORD *)(v2 + 4616);
      break;
    case 1536:
LABEL_76:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
      *(_DWORD *)(v2 + 4436) |= 0x1000u;
      *(_DWORD *)(v2 + 4440) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
      if ( (*(_DWORD *)(v2 + 4436) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
      *(_DWORD *)(v2 + 4436) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
      goto LABEL_79;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756802LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2756803LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756803LL);
  }
  v3 = NtfsIterateMft(a1, v2, v9, 0LL, (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsRepairPerFileQuota, 0LL);
  if ( v3 == -1073741807 )
    v3 = 0;
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v3, 2756697LL);
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 2756697LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
  v12 = *(_DWORD *)(v2 + 4436) | 0x1000;
  *(_DWORD *)(v2 + 4436) = v12;
  v13 = *(_DWORD *)(v2 + 4440);
  if ( (v13 & 0x800) != 0 )
  {
    v14 = v12 & 0xFFFFF8FF;
    *(_DWORD *)(v2 + 4436) = v14;
    *(_DWORD *)(v2 + 4436) = v14 | 0x600;
    v6 = 1536;
    *(_DWORD *)(v2 + 4616) = 256;
  }
  *(_DWORD *)(v2 + 4440) = v13 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
  if ( (*(_DWORD *)(v2 + 4436) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
  if ( (*(_DWORD *)(v2 + 4436) & 0x600) != 0x600 )
    *(_DWORD *)(v2 + 4436) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4560));
  if ( v6 == 1536 )
    goto LABEL_76;
LABEL_79:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v3);
}
