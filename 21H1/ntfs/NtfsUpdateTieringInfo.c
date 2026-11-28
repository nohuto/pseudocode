/*
 * XREFs of NtfsUpdateTieringInfo @ 0x1C018EFF4
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C018D660 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C0101BE4 (NtfsDeviceIoControl.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C015CFD8 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsCreateDefaultTier @ 0x1C018EE34 (NtfsCreateDefaultTier.c)
 *     NtfsCleanupTieringInfo @ 0x1C018F6BC (NtfsCleanupTieringInfo.c)
 *     NtfsInitializeCachedRuns @ 0x1C018F7B4 (NtfsInitializeCachedRuns.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194024 (NtfsFillVcbVolumeGuid.c)
 *     NtfsQueryTieringRegionInfo @ 0x1C01F7FB4 (NtfsQueryTieringRegionInfo.c)
 */

_QWORD *__fastcall NtfsUpdateTieringInfo(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int v3; // r12d
  char *v4; // r13
  __int128 *i; // rdx
  _UNICODE_STRING *PoolWithTag; // r14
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
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  _OWORD *ActivityIdThread; // rax
  _QWORD *v25; // r8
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
  _QWORD v38[6]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-68h] BYREF
  int v40; // [rsp+E8h] [rbp-60h]
  _QWORD v41[3]; // [rsp+F0h] [rbp-58h] BYREF
  __int128 v42; // [rsp+108h] [rbp-40h]

  v36 = a1;
  *(_QWORD *)&v42 = *(_QWORD *)(a1 + 96);
  v2 = v42;
  v38[1] = v42;
  v38[0] = 0LL;
  memset(v41, 0, sizeof(v41));
  P = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v39 = 0LL;
  v40 = 0;
  *((_QWORD *)&v29 + 1) = &v29;
  *(_QWORD *)&v29 = &v29;
  *((_QWORD *)&v31 + 1) = &v31;
  *(_QWORD *)&v31 = &v31;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0, (unsigned int **)&P, v38);
  if ( TieringRegionInfo < 0 )
    goto LABEL_61;
  if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    goto LABEL_3;
  v3 = 0;
  v32 = 0;
  while ( v3 < *((_DWORD *)P + 4) )
  {
    v4 = (char *)P + 1064 * v3 + 24;
    v38[3] = v4;
    for ( i = (__int128 *)v29; i != &v29; i = *(__int128 **)i )
    {
      PoolWithTag = (_UNICODE_STRING *)((char *)i - 8);
      if ( ((*((_DWORD *)i + 4) ^ *((_DWORD *)v4 + 260)) & 0x20000) == 0 )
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
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1A0uLL, 0x4246744Eu);
      v33 = PoolWithTag;
      memset(PoolWithTag, 0, 0x1A0uLL);
      *(_QWORD *)&PoolWithTag->Length = v2;
      p_Buffer = &PoolWithTag->Buffer;
      v8 = (PWCH **)*((_QWORD *)&v29 + 1);
      if ( **((__int128 ***)&v29 + 1) != &v29 )
        goto LABEL_24;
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
        v12 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11, 0x4246744Eu);
        v38[4] = v12;
        PoolWithTag[3] = 0LL;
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
LABEL_24:
        __fastfail(3u);
      }
      *v15 = (_UNICODE_STRING *)Buffer;
      *((_QWORD *)Buffer + 1) = v15;
      ExFreePoolWithTag(PoolWithTag, 0);
      v33 = 0LL;
    }
    v32 = ++v3;
  }
  *(_DWORD *)(v2 + 568) |= 1u;
  TieringRegionInfo = NtfsDeviceIoControl(
                        a1,
                        *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
                        0x2D1080u,
                        0,
                        0LL,
                        0,
                        &v39,
                        0xCu,
                        0LL);
  v16 = v42;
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
    v31 = *v17;
    *(_QWORD *)(v31 + 8) = &v31;
    **((_QWORD **)&v31 + 1) = &v31;
  }
  *v17 = v29;
  *(_QWORD *)(*(_QWORD *)v17 + 8LL) = v17;
  **(_QWORD **)(v2 + 520) = v17;
  *((_QWORD *)&v29 + 1) = &v29;
  *(_QWORD *)&v29 = &v29;
  v18 = v34;
  *(_QWORD *)(v2 + 528) = v34;
  v19 = v35;
  *(_QWORD *)(v2 + 536) = v35;
  if ( (*(_DWORD *)(v2 + 24) & 0x810) == 0 && (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && v18 && v19 )
  {
    v42 = 0LL;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2168))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2168)) )
    {
      NtfsCleanupTieringInfo(v2 + 512);
      *(_DWORD *)(a1 + 8) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 284033LL);
    }
    NtfsFillVcbVolumeGuid(a1);
    v22 = *(_QWORD *)(v2 + 7832) - v42;
    if ( !v22 )
      v22 = *(_QWORD *)(v2 + 7840) - *((_QWORD *)&v42 + 1);
    if ( v22 )
    {
      v23 = v2 + 8252;
      *(_OWORD *)(v2 + 8252) = *(_OWORD *)(v2 + 7832);
LABEL_48:
      if ( a1 && (ActivityIdThread = *(_OWORD **)(a1 + 112)) != 0LL
        || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v21, v20)) != 0LL )
      {
        *(_OWORD *)&v41[1] = *ActivityIdThread;
        v41[0] = &v41[1];
        v25 = &v41[1];
      }
      else
      {
        v41[0] = 0LL;
        v25 = 0LL;
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 8240, v23, v25);
      if ( TieringRegionInfo < 0 )
      {
        TieringRegionInfo = 0;
      }
      else
      {
        if ( (*(_DWORD *)(v2 + 24) & 0x800) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x800u);
        v26 = *(_DWORD *)(v16 + 8244);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100) != 0 )
        {
          v26 &= ~2u;
          *(_DWORD *)(v16 + 8244) = v26;
        }
        *(_DWORD *)(v2 + 8248) = v26 & 7;
        if ( (*(_DWORD *)(v2 + 24) & 0x4000) != 0 )
          *(_DWORD *)(v2 + 8244) = v26 & 0xFFFFFFF8;
      }
      goto LABEL_61;
    }
    if ( (_DWORD)v39 )
    {
      v23 = v2 + 8252;
      *(_OWORD *)(v2 + 8252) = 0LL;
      *(_DWORD *)(v2 + 8252) = HIDWORD(v39);
      *(_DWORD *)(v2 + 8256) = v40;
      goto LABEL_48;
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
