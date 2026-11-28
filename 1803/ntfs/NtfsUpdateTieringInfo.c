/*
 * XREFs of NtfsUpdateTieringInfo @ 0x1C013D250
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C013C0AC (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCreateDefaultTier @ 0x1C013D0B8 (NtfsCreateDefaultTier.c)
 *     NtfsCleanupTieringInfo @ 0x1C013D87C (NtfsCleanupTieringInfo.c)
 *     NtfsInitializeCachedRuns @ 0x1C013D964 (NtfsInitializeCachedRuns.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C013DC80 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsDeviceIoControl @ 0x1C0140408 (NtfsDeviceIoControl.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0141344 (NtfsFillVcbVolumeGuid.c)
 *     NtfsQueryTieringRegionInfo @ 0x1C01A13AC (NtfsQueryTieringRegionInfo.c)
 */

_QWORD *__fastcall NtfsUpdateTieringInfo(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int v3; // r12d
  char *v4; // r13
  __int128 *i; // rdx
  _UNICODE_STRING *PoolWithTag; // r15
  PWCH *p_Buffer; // rax
  PWCH **v8; // rcx
  __int64 v9; // rbx
  bool v10; // zf
  unsigned int v11; // ebx
  WCHAR *v12; // rax
  __int64 v13; // rcx
  PWCH Buffer; // rdx
  _UNICODE_STRING **v15; // rcx
  __int64 v16; // r13
  __int128 *v17; // rbx
  _UNICODE_STRING *v18; // rcx
  _UNICODE_STRING *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int128 *ActivityIdThread; // rax
  __int128 *v25; // r8
  int v26; // edx
  _QWORD *result; // rax
  int TieringRegionInfo; // [rsp+50h] [rbp-F8h]
  __int128 v29; // [rsp+58h] [rbp-F0h] BYREF
  PVOID P; // [rsp+68h] [rbp-E0h] BYREF
  __int128 v31; // [rsp+70h] [rbp-D8h] BYREF
  int v32; // [rsp+80h] [rbp-C8h]
  _UNICODE_STRING *v33; // [rsp+88h] [rbp-C0h]
  _UNICODE_STRING *v34; // [rsp+90h] [rbp-B8h]
  _UNICODE_STRING *v35; // [rsp+98h] [rbp-B0h]
  __int64 v36; // [rsp+A0h] [rbp-A8h]
  unsigned int v37; // [rsp+A8h] [rbp-A0h]
  __int64 v38; // [rsp+B0h] [rbp-98h]
  _QWORD v39[4]; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-68h] BYREF
  int v41; // [rsp+E8h] [rbp-60h]
  __int128 *v42; // [rsp+F0h] [rbp-58h]
  __int128 v43; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v44; // [rsp+108h] [rbp-40h]
  __int64 v45; // [rsp+110h] [rbp-38h]

  v36 = a1;
  v44 = *(_QWORD *)(a1 + 64);
  v2 = v44;
  v38 = v44;
  P = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  *((_QWORD *)&v29 + 1) = &v29;
  *(_QWORD *)&v29 = &v29;
  *((_QWORD *)&v31 + 1) = &v31;
  *(_QWORD *)&v31 = &v31;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0LL, &P, v39);
  if ( TieringRegionInfo < 0 )
    goto LABEL_61;
  if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    goto LABEL_3;
  v3 = 0;
  v32 = 0;
  while ( v3 < *((_DWORD *)P + 4) )
  {
    v4 = (char *)P + 1064 * v3 + 24;
    v39[1] = v4;
    for ( i = (__int128 *)v29; i != &v29; i = *(__int128 **)i )
    {
      PoolWithTag = (_UNICODE_STRING *)((char *)i - 8);
      if ( ((*((_DWORD *)v4 + 260) ^ *((_DWORD *)i + 4)) & 0x20000) == 0 )
      {
        v33 = (_UNICODE_STRING *)((char *)i - 8);
        goto LABEL_13;
      }
    }
    PoolWithTag = 0LL;
    v33 = 0LL;
LABEL_13:
    if ( !PoolWithTag )
    {
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1A0uLL, 0x4246744Eu);
      v33 = PoolWithTag;
      memset(PoolWithTag, 0, 0x1A0uLL);
      *(_QWORD *)&PoolWithTag->Length = v2;
      p_Buffer = &PoolWithTag->Buffer;
      v8 = (PWCH **)*((_QWORD *)&v29 + 1);
      if ( **((__int128 ***)&v29 + 1) != &v29 )
        __fastfail(3u);
      *p_Buffer = (PWCH)&v29;
      *(_QWORD *)&PoolWithTag[1].Length = v8;
      *v8 = p_Buffer;
      *((_QWORD *)&v29 + 1) = &PoolWithTag->Buffer;
      PoolWithTag[1].Buffer = (PWCH)*((_QWORD *)v4 + 130);
      *(_DWORD *)&PoolWithTag[4].Length = *((_DWORD *)v4 + 264);
      *(_QWORD *)&PoolWithTag[5].Length = (char *)PoolWithTag + 72;
      PoolWithTag[4].Buffer = (PWCH)&PoolWithTag[4].Buffer;
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&v4[2 * v9 + 16] );
      v10 = 2 * (_DWORD)v9 == 0;
      v11 = 2 * v9;
      v37 = v11;
      if ( !v10 )
      {
        v12 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x4246744Eu);
        v39[2] = v12;
        PoolWithTag[3].Length = 0;
        PoolWithTag[3].MaximumLength = v11;
        PoolWithTag[3].Buffer = v12;
        RtlAppendUnicodeToString(PoolWithTag + 3, (PCWSTR)v4 + 8);
      }
    }
    TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v4);
    if ( TieringRegionInfo < 0 )
      goto LABEL_61;
    if ( *(_QWORD *)&PoolWithTag[2].Length )
    {
      if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
        v35 = PoolWithTag;
      else
        v34 = PoolWithTag;
      NtfsInitializeCachedRuns(v13, PoolWithTag, &PoolWithTag[5].Buffer);
      *(_QWORD *)&PoolWithTag[10].Length = (char *)PoolWithTag + 88;
    }
    else
    {
      Buffer = PoolWithTag->Buffer;
      v15 = *(_UNICODE_STRING ***)&PoolWithTag[1].Length;
      if ( *((_UNICODE_STRING **)Buffer + 1) != (_UNICODE_STRING *)&PoolWithTag->Buffer
        || *v15 != (_UNICODE_STRING *)&PoolWithTag->Buffer )
      {
        __fastfail(3u);
      }
      *v15 = (_UNICODE_STRING *)Buffer;
      *((_QWORD *)Buffer + 1) = v15;
      ExFreePoolWithTag(PoolWithTag, 0);
      v33 = 0LL;
    }
    v32 = ++v3;
  }
  *(_DWORD *)(v2 + 552) |= 1u;
  TieringRegionInfo = NtfsDeviceIoControl(
                        a1,
                        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL),
                        2953344LL,
                        0LL,
                        0LL,
                        0,
                        &v40,
                        12,
                        0LL);
  v16 = v44;
  if ( TieringRegionInfo < 0 )
  {
    v40 = 0LL;
    v41 = 0;
    TieringRegionInfo = 0;
  }
  _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x400u);
  v17 = (__int128 *)(v2 + 504);
  if ( *(__int128 **)v17 != v17 )
  {
    v31 = *v17;
    *(_QWORD *)(v31 + 8) = &v31;
    **((_QWORD **)&v31 + 1) = &v31;
  }
  *v17 = v29;
  *(_QWORD *)(*(_QWORD *)v17 + 8LL) = v17;
  **(_QWORD **)(v2 + 512) = v17;
  *((_QWORD *)&v29 + 1) = &v29;
  *(_QWORD *)&v29 = &v29;
  v18 = v34;
  *(_QWORD *)(v2 + 520) = v34;
  v19 = v35;
  *(_QWORD *)(v2 + 528) = v35;
  if ( (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && (*(_DWORD *)(v2 + 24) & 0x810) == 0 && v18 && v19 )
  {
    v44 = 0LL;
    v45 = 0LL;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2152))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2152)) )
    {
      NtfsCleanupTieringInfo(v2 + 504);
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 283369LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 283369LL);
    }
    NtfsFillVcbVolumeGuid(a1);
    v22 = *(_QWORD *)(v2 + 7432);
    if ( !v22 )
      v22 = *(_QWORD *)(v2 + 7440);
    if ( v22 )
    {
      v23 = v2 + 7852;
      *(_OWORD *)(v2 + 7852) = *(_OWORD *)(v2 + 7432);
LABEL_50:
      if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
        || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v21, v20)) != 0LL )
      {
        v43 = *ActivityIdThread;
        v42 = &v43;
        v25 = &v43;
      }
      else
      {
        v42 = 0LL;
        v25 = 0LL;
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 7840, v23, v25);
      if ( TieringRegionInfo < 0 )
      {
        TieringRegionInfo = 0;
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x800u);
        v26 = *(_DWORD *)(v16 + 7844);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 240) + 16LL) + 48LL) & 0x100) != 0 )
        {
          v26 &= ~2u;
          *(_DWORD *)(v16 + 7844) = v26;
        }
        *(_DWORD *)(v2 + 7848) = v26 & 7;
        if ( (*(_DWORD *)(v2 + 24) & 0x4000) != 0 )
          *(_DWORD *)(v2 + 7844) = v26 & 0xFFFFFFF8;
      }
      goto LABEL_61;
    }
    if ( (_DWORD)v40 )
    {
      v23 = v2 + 7852;
      *(_QWORD *)(v2 + 7852) = 0LL;
      *(_QWORD *)(v2 + 7860) = 0LL;
      *(_DWORD *)(v2 + 7852) = HIDWORD(v40);
      *(_DWORD *)(v2 + 7856) = v41;
      goto LABEL_50;
    }
LABEL_3:
    TieringRegionInfo = -1073741823;
  }
LABEL_61:
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsCleanupTieringInfo(&v29);
  result = (_QWORD *)NtfsCleanupTieringInfo(&v31);
  if ( TieringRegionInfo < 0 )
    return NtfsCreateDefaultTier(a1);
  return result;
}
