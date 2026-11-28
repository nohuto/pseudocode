/*
 * XREFs of NtfsUpdateTieringInfo @ 0x1C015C350
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C015BD30 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCreateDefaultTier @ 0x1C015C194 (NtfsCreateDefaultTier.c)
 *     NtfsCleanupTieringInfo @ 0x1C015C9E4 (NtfsCleanupTieringInfo.c)
 *     NtfsInitializeCachedRuns @ 0x1C015CAD8 (NtfsInitializeCachedRuns.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C015CC54 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01607EC (NtfsFillVcbVolumeGuid.c)
 *     NtfsQueryTieringRegionInfo @ 0x1C01CE020 (NtfsQueryTieringRegionInfo.c)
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
  _UNICODE_STRING *v18; // rdx
  _UNICODE_STRING *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int128 *ActivityIdThread; // rax
  __int128 *v24; // r8
  int v25; // ecx
  _QWORD *result; // rax
  int TieringRegionInfo; // [rsp+50h] [rbp-F8h]
  __int128 v28; // [rsp+58h] [rbp-F0h] BYREF
  PVOID P; // [rsp+68h] [rbp-E0h] BYREF
  __int128 v30; // [rsp+70h] [rbp-D8h] BYREF
  int v31; // [rsp+80h] [rbp-C8h]
  _UNICODE_STRING *v32; // [rsp+88h] [rbp-C0h]
  _UNICODE_STRING *v33; // [rsp+90h] [rbp-B8h]
  _UNICODE_STRING *v34; // [rsp+98h] [rbp-B0h]
  __int64 v35; // [rsp+A0h] [rbp-A8h]
  unsigned int v36; // [rsp+A8h] [rbp-A0h]
  __int64 v37; // [rsp+B0h] [rbp-98h]
  _QWORD v38[4]; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-68h] BYREF
  int v40; // [rsp+E8h] [rbp-60h]
  __int128 *v41; // [rsp+F0h] [rbp-58h]
  __int128 v42; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v43; // [rsp+108h] [rbp-40h]
  __int64 v44; // [rsp+110h] [rbp-38h]

  v35 = a1;
  v43 = *(_QWORD *)(a1 + 96);
  v2 = v43;
  v37 = v43;
  v41 = 0LL;
  v42 = 0uLL;
  P = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v39 = 0LL;
  v40 = 0;
  *((_QWORD *)&v28 + 1) = &v28;
  *(_QWORD *)&v28 = &v28;
  *((_QWORD *)&v30 + 1) = &v30;
  *(_QWORD *)&v30 = &v30;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0LL, &P, v38);
  if ( TieringRegionInfo < 0 )
    goto LABEL_65;
  if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    goto LABEL_3;
  v3 = 0;
  v31 = 0;
  while ( v3 < *((_DWORD *)P + 4) )
  {
    v4 = (char *)P + 1064 * v3 + 24;
    v38[1] = v4;
    for ( i = (__int128 *)v28; i != &v28; i = *(__int128 **)i )
    {
      PoolWithTag = (_UNICODE_STRING *)((char *)i - 8);
      if ( ((*((_DWORD *)v4 + 260) ^ *((_DWORD *)i + 4)) & 0x20000) == 0 )
      {
        v32 = (_UNICODE_STRING *)((char *)i - 8);
        goto LABEL_13;
      }
    }
    PoolWithTag = 0LL;
    v32 = 0LL;
LABEL_13:
    if ( !PoolWithTag )
    {
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1A0uLL, 0x4246744Eu);
      v32 = PoolWithTag;
      memset(PoolWithTag, 0, 0x1A0uLL);
      *(_QWORD *)&PoolWithTag->Length = v2;
      p_Buffer = &PoolWithTag->Buffer;
      v8 = (PWCH **)*((_QWORD *)&v28 + 1);
      if ( **((__int128 ***)&v28 + 1) != &v28 )
        __fastfail(3u);
      *p_Buffer = (PWCH)&v28;
      *(_QWORD *)&PoolWithTag[1].Length = v8;
      *v8 = p_Buffer;
      *((_QWORD *)&v28 + 1) = &PoolWithTag->Buffer;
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
      v36 = v11;
      if ( !v10 )
      {
        v12 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x4246744Eu);
        v38[2] = v12;
        *(_QWORD *)&PoolWithTag[3].Length = 0LL;
        PoolWithTag[3].MaximumLength = v11;
        PoolWithTag[3].Buffer = v12;
        RtlAppendUnicodeToString(PoolWithTag + 3, (PCWSTR)v4 + 8);
      }
    }
    TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v4);
    if ( TieringRegionInfo < 0 )
      goto LABEL_65;
    if ( *(_QWORD *)&PoolWithTag[2].Length )
    {
      if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
        v34 = PoolWithTag;
      else
        v33 = PoolWithTag;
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
      v32 = 0LL;
    }
    v31 = ++v3;
  }
  *(_DWORD *)(v2 + 560) |= 1u;
  TieringRegionInfo = NtfsDeviceIoControl(
                        a1,
                        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 224LL),
                        2953344LL,
                        0LL,
                        0LL,
                        0,
                        &v39,
                        12,
                        0LL);
  v16 = v43;
  if ( TieringRegionInfo < 0 )
  {
    v39 = 0LL;
    v40 = 0;
    TieringRegionInfo = 0;
  }
  if ( (*(_DWORD *)(v2 + 24) & 0x400) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x400u);
  v17 = (__int128 *)(v2 + 512);
  if ( *(__int128 **)v17 != v17 )
  {
    v30 = *v17;
    *(_QWORD *)(v30 + 8) = &v30;
    **((_QWORD **)&v30 + 1) = &v30;
  }
  *v17 = v28;
  *(_QWORD *)(*(_QWORD *)v17 + 8LL) = v17;
  **(_QWORD **)(v2 + 520) = v17;
  *((_QWORD *)&v28 + 1) = &v28;
  *(_QWORD *)&v28 = &v28;
  v18 = v33;
  *(_QWORD *)(v2 + 528) = v33;
  v19 = v34;
  *(_QWORD *)(v2 + 536) = v34;
  if ( (*(_DWORD *)(v2 + 24) & 0x810) == 0 && (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && v18 && v19 )
  {
    v43 = 0LL;
    v44 = 0LL;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2160))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2160)) )
    {
      NtfsCleanupTieringInfo(v2 + 512);
      *(_DWORD *)(a1 + 12) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 283562LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 283562LL);
    }
    NtfsFillVcbVolumeGuid(a1);
    v21 = *(_QWORD *)(v2 + 7712);
    if ( !v21 )
      v21 = *(_QWORD *)(v2 + 7720);
    if ( v21 )
    {
      v22 = v2 + 8132;
      *(_OWORD *)(v2 + 8132) = *(_OWORD *)(v2 + 7712);
LABEL_51:
      if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
        || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v20)) != 0LL )
      {
        v42 = *ActivityIdThread;
        v41 = &v42;
        v24 = &v42;
      }
      else
      {
        v41 = 0LL;
        v24 = 0LL;
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 8120, v22, v24);
      if ( TieringRegionInfo < 0 )
      {
        TieringRegionInfo = 0;
      }
      else
      {
        if ( (*(_DWORD *)(v2 + 24) & 0x800) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x800u);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100) != 0 )
        {
          *(_DWORD *)(v2 + 8124) &= ~2u;
          v25 = *(_DWORD *)(v2 + 8124);
        }
        else
        {
          v25 = *(_DWORD *)(v16 + 8124);
        }
        *(_DWORD *)(v2 + 8128) = v25 & 7;
        if ( (*(_DWORD *)(v2 + 24) & 0x4000) != 0 )
          *(_DWORD *)(v2 + 8124) = v25 & 0xFFFFFFF8;
      }
      goto LABEL_65;
    }
    if ( (_DWORD)v39 )
    {
      v22 = v2 + 8132;
      *(_QWORD *)(v2 + 8132) = 0LL;
      *(_QWORD *)(v2 + 8140) = 0LL;
      *(_DWORD *)(v2 + 8132) = HIDWORD(v39);
      *(_DWORD *)(v2 + 8136) = v40;
      goto LABEL_51;
    }
LABEL_3:
    TieringRegionInfo = -1073741823;
  }
LABEL_65:
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsCleanupTieringInfo(&v28);
  result = (_QWORD *)NtfsCleanupTieringInfo(&v30);
  if ( TieringRegionInfo < 0 )
    return NtfsCreateDefaultTier(a1);
  return result;
}
