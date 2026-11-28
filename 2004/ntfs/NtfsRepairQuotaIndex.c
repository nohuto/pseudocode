/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1C02393A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C005DFD8 (NtfsLogEvent.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0236508 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C02372CC (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0239F98 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023AA5C (NtfsVerifyOwnerIndex.c)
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
  _DWORD *v10; // rax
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

  v2 = *(_QWORD *)(a1 + 96);
  v21 = 0;
  v20 = 0;
  if ( (*(_DWORD *)(v2 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2756407LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756407LL);
  }
  NtfsAcquireExclusiveVcb(a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2756419LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756419LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  v3 = 0;
  v16 = 0;
  v4 = *(_DWORD *)(v2 + 4512);
  if ( (v4 & 0x40) != 0 )
  {
    v7 = *(_DWORD *)(v2 + 4508);
    v6 = v7 & 0x700;
    if ( v6 == 256 )
    {
      v8 = v7 & 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4508) = v8;
      if ( (v4 & 0xE00) == 0x800 )
      {
        *(_DWORD *)(v2 + 4508) = v8 | 0x500;
        v6 = 1280;
        *(_QWORD *)(a1 + 200) = *(unsigned int *)(v2 + 4520);
      }
      else
      {
        *(_DWORD *)(v2 + 4508) = v8 | 0x1200;
        v9 = v4 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4512) = v9;
        *(_DWORD *)(v2 + 4512) = v9 | 0x200;
        v6 = 512;
      }
      v21 = v6;
      *(_QWORD *)(v2 + 4688) = 5LL;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756434LL);
    v3 = -1073741811;
    v16 = -1073741811;
    v6 = 0;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  NtfsReleaseVcb(a1, v2);
  if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags && v16 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v16, 2756512LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 2756512LL);
  }
  switch ( v6 )
  {
    case 512:
      v11 = NtfsIterateMft(
              a1,
              v2,
              (_DWORD *)(v2 + 4688),
              0LL,
              (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsClearPerFileQuota,
              0LL);
      if ( v11 == -1073741807 )
        v11 = 0;
      v17 = v11;
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 2756540LL);
        }
        NtfsRaiseStatusInternal(a1, v17, 0, 0, 2756540LL);
      }
      goto LABEL_48;
    case 768:
      goto LABEL_49;
    case 1024:
      while ( 1 )
      {
        v18 = NtfsVerifyOwnerIndex(a1);
        if ( v18 >= 0 )
          break;
        if ( v20 >= 2 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v18 < 0xFFFFFFED
            && v18 != -1073741802
            && (unsigned int)(v18 + 2147483643) > 1
            && v18 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 2756617LL);
          }
          NtfsRaiseStatusInternal(a1, v18, 0, 0, 2756617LL);
        }
        ++v20;
LABEL_48:
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
        *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4508) |= 0x300u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
        *(_DWORD *)(v2 + 4688) = 256;
LABEL_49:
        NtfsClearAndVerifyQuotaIndex((_DWORD *)a1, v2);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
        *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4508) |= 0x400u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      }
      NtfsAcquireExclusiveVcb(a1, v2, 1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4508) |= 0x1500u;
      v12 = *(_DWORD *)(v2 + 4512);
      if ( (v12 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4512) = v12 | 0x10;
        v5 = 0;
        v19 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756645LL);
        v19 = -1073741811;
        v6 = v21;
      }
      *(_QWORD *)(a1 + 200) = *(unsigned int *)(v2 + 4520);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      NtfsReleaseVcb(a1, v2);
      if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      if ( v5 < 0 )
      {
        if ( NtfsStatusDebugFlags && v19 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(a1, v19, 2756667LL);
        NtfsRaiseStatusInternal(a1, v19, 0, 0, 2756667LL);
      }
      *(_DWORD *)(v2 + 4692) = 0;
      v10 = (_DWORD *)(v2 + 4688);
      *(_DWORD *)(v2 + 4688) = 5;
      break;
    case 1280:
      v10 = (_DWORD *)(v2 + 4688);
      break;
    case 1536:
LABEL_90:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      *(_DWORD *)(v2 + 4508) |= 0x1000u;
      *(_DWORD *)(v2 + 4512) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
      goto LABEL_93;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2756806LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2756807LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756807LL);
  }
  v3 = NtfsIterateMft(
         a1,
         v2,
         v10,
         0LL,
         (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsRepairPerFileQuota,
         0LL);
  if ( v3 == -1073741807 )
    v3 = 0;
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v3 < 0xFFFFFFED
      && v3 != -1073741802
      && (unsigned int)(v3 + 2147483643) > 1
      && v3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v3, 2756701LL);
    }
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 2756701LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  v13 = *(_DWORD *)(v2 + 4508) | 0x1000;
  *(_DWORD *)(v2 + 4508) = v13;
  v14 = *(_DWORD *)(v2 + 4512);
  if ( (v14 & 0x800) != 0 )
  {
    v15 = v13 & 0xFFFFF8FF;
    *(_DWORD *)(v2 + 4508) = v15;
    *(_DWORD *)(v2 + 4508) = v15 | 0x600;
    v6 = 1536;
    *(_DWORD *)(v2 + 4688) = 256;
  }
  *(_DWORD *)(v2 + 4512) = v14 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  if ( (*(_DWORD *)(v2 + 4508) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  if ( (*(_DWORD *)(v2 + 4508) & 0x600) != 0x600 )
    *(_DWORD *)(v2 + 4508) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4632));
  if ( v6 == 1536 )
    goto LABEL_90;
LABEL_93:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v3);
}
