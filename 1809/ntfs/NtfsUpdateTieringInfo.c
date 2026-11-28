/*
 * XREFs of NtfsUpdateTieringInfo @ 0x1C016A00C
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C0168CB8 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0163960 (NtfsFillVcbVolumeGuid.c)
 *     NtfsCreateDefaultTier @ 0x1C0169E48 (NtfsCreateDefaultTier.c)
 *     NtfsCleanupTieringInfo @ 0x1C016A6A0 (NtfsCleanupTieringInfo.c)
 *     NtfsInitializeCachedRuns @ 0x1C016A794 (NtfsInitializeCachedRuns.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C016A918 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsQueryTieringRegionInfo @ 0x1C01BC86C (NtfsQueryTieringRegionInfo.c)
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
  int v25; // edx
  _QWORD *result; // rax
  int v27; // [rsp+20h] [rbp-138h]
  __int64 v28; // [rsp+28h] [rbp-130h]
  int TieringRegionInfo; // [rsp+50h] [rbp-108h]
  __int128 v30; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int16 v31; // [rsp+68h] [rbp-F0h]
  PVOID P; // [rsp+70h] [rbp-E8h] BYREF
  __int128 v33; // [rsp+78h] [rbp-E0h] BYREF
  __int16 v34; // [rsp+88h] [rbp-D0h]
  int v35; // [rsp+8Ch] [rbp-CCh]
  _UNICODE_STRING *v36; // [rsp+90h] [rbp-C8h]
  _UNICODE_STRING *v37; // [rsp+98h] [rbp-C0h]
  _UNICODE_STRING *v38; // [rsp+A0h] [rbp-B8h]
  __int64 v39; // [rsp+A8h] [rbp-B0h]
  unsigned int v40; // [rsp+B0h] [rbp-A8h]
  __int64 v41; // [rsp+B8h] [rbp-A0h]
  _QWORD v42[4]; // [rsp+C8h] [rbp-90h] BYREF
  __int64 v43; // [rsp+E8h] [rbp-70h] BYREF
  int v44; // [rsp+F0h] [rbp-68h]
  __int128 *v45; // [rsp+F8h] [rbp-60h]
  __int128 v46; // [rsp+100h] [rbp-58h] BYREF
  __int64 v47; // [rsp+110h] [rbp-48h]
  __int64 v48; // [rsp+118h] [rbp-40h]

  v39 = a1;
  v47 = *(_QWORD *)(a1 + 64);
  v2 = v47;
  v41 = v47;
  P = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  *((_QWORD *)&v30 + 1) = &v30;
  *(_QWORD *)&v30 = &v30;
  *((_QWORD *)&v33 + 1) = &v33;
  *(_QWORD *)&v33 = &v33;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0LL, &P, v42);
  if ( TieringRegionInfo < 0 )
    goto LABEL_63;
  if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    goto LABEL_3;
  v31 = word_1C0090770;
  v34 = word_1C0090770;
  v3 = 0;
  v35 = 0;
  while ( v3 < *((_DWORD *)P + 4) )
  {
    v4 = (char *)P + 1064 * v3 + 24;
    v42[1] = v4;
    for ( i = (__int128 *)v30; i != &v30; i = *(__int128 **)i )
    {
      PoolWithTag = (_UNICODE_STRING *)((char *)i - 8);
      if ( ((*((_DWORD *)v4 + 260) ^ *((_DWORD *)i + 4)) & 0x20000) == 0 )
      {
        v36 = (_UNICODE_STRING *)((char *)i - 8);
        goto LABEL_13;
      }
    }
    PoolWithTag = 0LL;
    v36 = 0LL;
LABEL_13:
    if ( !PoolWithTag )
    {
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1A0uLL, 0x4246744Eu);
      v36 = PoolWithTag;
      memset(PoolWithTag, 0, 0x1A0uLL);
      *(_QWORD *)&PoolWithTag->Length = v2;
      p_Buffer = &PoolWithTag->Buffer;
      v8 = (PWCH **)*((_QWORD *)&v30 + 1);
      if ( **((__int128 ***)&v30 + 1) != &v30 )
        goto LABEL_24;
      *p_Buffer = (PWCH)&v30;
      *(_QWORD *)&PoolWithTag[1].Length = v8;
      *v8 = p_Buffer;
      *((_QWORD *)&v30 + 1) = &PoolWithTag->Buffer;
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
      v40 = v11;
      if ( !v10 )
      {
        v12 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x4246744Eu);
        v42[2] = v12;
        *(_QWORD *)&PoolWithTag[3].Length = 0LL;
        PoolWithTag[3].MaximumLength = v11;
        PoolWithTag[3].Buffer = v12;
        RtlAppendUnicodeToString(PoolWithTag + 3, (PCWSTR)v4 + 8);
      }
    }
    TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v4);
    if ( TieringRegionInfo < 0 )
      goto LABEL_63;
    if ( *(_QWORD *)&PoolWithTag[2].Length )
    {
      if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
        v38 = PoolWithTag;
      else
        v37 = PoolWithTag;
      NtfsInitializeCachedRuns(v13, PoolWithTag, &PoolWithTag[5].Buffer, v31, v27, v28);
      *(_QWORD *)&PoolWithTag[10].Length = (char *)PoolWithTag + 88;
    }
    else
    {
      Buffer = PoolWithTag->Buffer;
      v15 = *(_UNICODE_STRING ***)&PoolWithTag[1].Length;
      if ( *((_UNICODE_STRING **)Buffer + 1) != (_UNICODE_STRING *)&PoolWithTag->Buffer
        || *v15 != (_UNICODE_STRING *)&PoolWithTag->Buffer )
      {
LABEL_24:
        __fastfail(3u);
      }
      *v15 = (_UNICODE_STRING *)Buffer;
      *((_QWORD *)Buffer + 1) = v15;
      ExFreePoolWithTag(PoolWithTag, 0);
      v36 = 0LL;
    }
    v35 = ++v3;
  }
  *(_DWORD *)(v2 + 552) |= 1u;
  TieringRegionInfo = NtfsDeviceIoControl(
                        a1,
                        *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 64) + 216LL),
                        0x2D1080u,
                        0,
                        0LL,
                        0,
                        &v43,
                        0xCu,
                        0LL);
  v16 = v47;
  if ( TieringRegionInfo < 0 )
  {
    v43 = 0LL;
    v44 = 0;
    TieringRegionInfo = 0;
  }
  if ( (*(_DWORD *)(v2 + 24) & 0x400) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x400u);
  v17 = (__int128 *)(v2 + 504);
  if ( *(__int128 **)v17 != v17 )
  {
    v33 = *v17;
    *(_QWORD *)(v33 + 8) = &v33;
    **((_QWORD **)&v33 + 1) = &v33;
  }
  *v17 = v30;
  *(_QWORD *)(*(_QWORD *)v17 + 8LL) = v17;
  **(_QWORD **)(v2 + 512) = v17;
  *((_QWORD *)&v30 + 1) = &v30;
  *(_QWORD *)&v30 = &v30;
  v18 = v37;
  *(_QWORD *)(v2 + 520) = v37;
  v19 = v38;
  *(_QWORD *)(v2 + 528) = v38;
  if ( (*(_DWORD *)(v2 + 24) & 0x810) == 0 && (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && v18 && v19 )
  {
    v47 = 0LL;
    v48 = 0LL;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2152))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2152)) )
    {
      NtfsCleanupTieringInfo(v2 + 504);
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 283642LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 283642LL);
    }
    NtfsFillVcbVolumeGuid(a1);
    v21 = *(_QWORD *)(v2 + 7712);
    if ( !v21 )
      v21 = *(_QWORD *)(v2 + 7720);
    if ( v21 )
    {
      v22 = v2 + 8132;
      *(_OWORD *)(v2 + 8132) = *(_OWORD *)(v2 + 7712);
LABEL_50:
      if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
        || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v20)) != 0LL )
      {
        v46 = *ActivityIdThread;
        v45 = &v46;
        v24 = &v46;
      }
      else
      {
        v45 = 0LL;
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
        v25 = *(_DWORD *)(v16 + 8124);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 240) + 16LL) + 48LL) & 0x100) != 0 )
        {
          v25 &= ~2u;
          *(_DWORD *)(v16 + 8124) = v25;
        }
        *(_DWORD *)(v2 + 8128) = v25 & 7;
        if ( (*(_DWORD *)(v2 + 24) & 0x4000) != 0 )
          *(_DWORD *)(v2 + 8124) = v25 & 0xFFFFFFF8;
      }
      goto LABEL_63;
    }
    if ( (_DWORD)v43 )
    {
      v22 = v2 + 8132;
      *(_QWORD *)(v2 + 8132) = 0LL;
      *(_QWORD *)(v2 + 8140) = 0LL;
      *(_DWORD *)(v2 + 8132) = HIDWORD(v43);
      *(_DWORD *)(v2 + 8136) = v44;
      goto LABEL_50;
    }
LABEL_3:
    TieringRegionInfo = -1073741823;
  }
LABEL_63:
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsCleanupTieringInfo(&v30);
  result = (_QWORD *)NtfsCleanupTieringInfo(&v33);
  if ( TieringRegionInfo < 0 )
    return NtfsCreateDefaultTier(a1);
  return result;
}
