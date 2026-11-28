/*
 * XREFs of NtfsUsnTrackRanges @ 0x1C0125D94
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsUsnDeleteRangeTrack @ 0x1C00591CC (NtfsUsnDeleteRangeTrack.c)
 *     FsLibRangeTrackAddEntry @ 0x1C0259430 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackInitialize @ 0x1C025A018 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackRemoveEntry @ 0x1C025A940 (FsLibRangeTrackRemoveEntry.c)
 *     FsLibRangeTrackUninitialize @ 0x1C025AA44 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsUsnTrackRanges(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdx
  char *PoolWithTag; // rdi
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // r12
  char v14; // r8
  signed __int64 v15; // rdx
  unsigned __int64 v16; // rbp
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  unsigned int v26; // eax

  v6 = *(_QWORD *)(a1 + 288);
  PoolWithTag = *(char **)(v6 + 48);
  if ( !a5 || !a2 || *(_DWORD *)(a2 + 240) != 128 || *(_WORD *)(a2 + 248) )
    return;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
    && (*(_BYTE *)(a2 + 4) & 0x20) != 0
    && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
  {
    if ( PoolWithTag )
    {
      NtfsUsnDeleteRangeTrack(PoolWithTag);
      *(_QWORD *)(*(_QWORD *)(a1 + 288) + 48LL) = 0LL;
    }
    return;
  }
  if ( !PoolWithTag )
  {
    if ( (*(_DWORD *)(v6 + 200) & 0x10) != 0 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x98uLL, 0x5546744Eu);
      *(_QWORD *)(*(_QWORD *)(a1 + 288) + 48LL) = PoolWithTag;
      memset(PoolWithTag, 0, 0x98uLL);
    }
    else
    {
      PoolWithTag = (char *)(v6 + 56);
      *(_QWORD *)(v6 + 48) = v6 + 56;
    }
  }
  v11 = *((_DWORD *)PoolWithTag + 36);
  if ( (v11 & 1) == 0 && (v11 & 2) == 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 96);
      v13 = *(_QWORD *)(a2 + 32);
      if ( v13 <= a4 + a5 )
        v13 = a4 + a5;
      v14 = *(_BYTE *)(v12 + 7928) & 1;
      if ( !v14 || a4 <= *((_QWORD *)PoolWithTag + 17) )
      {
        v15 = *((_QWORD *)PoolWithTag + 17);
        v16 = v15;
        if ( v15 <= (__int64)((a4 + a5 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL) )
          v16 = (a4 + a5 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL;
        if ( v14 )
        {
          if ( (v11 & 4) == 0 && v16 != v15 )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(v12 + 7952), 1u);
            v23 = *(_QWORD *)(a1 + 96);
            v24 = *(_QWORD *)(v23 + 7944);
            ExReleaseResourceLite((PERESOURCE)(v23 + 7952));
            if ( v13 >= v24 )
              *((_DWORD *)PoolWithTag + 36) |= 4u;
          }
        }
        *((_QWORD *)PoolWithTag + 17) = v16;
        goto LABEL_17;
      }
      v19 = 0LL;
      if ( (v11 & 4) != 0
        || (ExAcquireResourceSharedLite((PERESOURCE)(v12 + 7952), 1u),
            v20 = *(_QWORD *)(a1 + 96),
            v21 = *(_QWORD *)(v20 + 7944),
            v19 = *(_QWORD *)(v20 + 7936),
            ExReleaseResourceLite((PERESOURCE)(v20 + 7952)),
            (*((_DWORD *)PoolWithTag + 36) & 4) != 0)
        || v13 >= v21 )
      {
        if ( !v19 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 7952LL), 1u);
          v22 = *(_QWORD *)(a1 + 96);
          v19 = *(_QWORD *)(v22 + 7936);
          ExReleaseResourceLite((PERESOURCE)(v22 + 7952));
        }
        FsLibRangeTrackInitialize(PoolWithTag, PoolWithTag + 64, v19);
        *((_DWORD *)PoolWithTag + 36) |= 1u;
        goto LABEL_17;
      }
      v17 = *((_QWORD *)PoolWithTag + 17);
      if ( v17 <= (-v19 & (v19 + a4 + a5 - 1)) )
        v17 = -v19 & (v19 + a4 + a5 - 1);
      goto LABEL_27;
    }
    if ( (a3 & 4) != 0 )
    {
      v17 = *((_QWORD *)PoolWithTag + 17);
      if ( v17 )
      {
        v18 = *(_QWORD *)(a2 + 32);
        if ( v18 >= a4 + a5 )
          v18 = a4 + a5;
        if ( v18 )
        {
          if ( (v11 & 4) != 0 )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 7952LL), 1u);
            v25 = *(_QWORD *)(a1 + 96);
            if ( *(_QWORD *)(v25 + 7944) > v18 )
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 48LL) + 144LL) &= ~4u;
              v25 = *(_QWORD *)(a1 + 96);
            }
            ExReleaseResourceLite((PERESOURCE)(v25 + 7952));
            v17 = *((_QWORD *)PoolWithTag + 17);
          }
          if ( v17 >= a4 + a5 )
            v17 = a4 + a5;
LABEL_27:
          *((_QWORD *)PoolWithTag + 17) = v17;
          goto LABEL_17;
        }
        *((_QWORD *)PoolWithTag + 17) = 0LL;
        *((_DWORD *)PoolWithTag + 36) = v11 & 0xFFFFFFFB;
      }
    }
  }
LABEL_17:
  if ( (*((_DWORD *)PoolWithTag + 36) & 1) != 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      if ( *((_QWORD *)PoolWithTag + 17) )
      {
        if ( (unsigned __int8)FsLibRangeTrackAddEntry(PoolWithTag, 0LL) )
        {
          v26 = *((_DWORD *)PoolWithTag + 36);
        }
        else
        {
          FsLibRangeTrackUninitialize(PoolWithTag);
          v26 = *((_DWORD *)PoolWithTag + 36) & 0xFFFFFFFC | 2;
          *((_DWORD *)PoolWithTag + 36) = v26;
        }
        *((_QWORD *)PoolWithTag + 17) = 0LL;
        *((_DWORD *)PoolWithTag + 36) = v26 & 0xFFFFFFFB;
      }
      if ( !(unsigned __int8)FsLibRangeTrackAddEntry(PoolWithTag, a4) )
      {
        FsLibRangeTrackUninitialize(PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) = *((_DWORD *)PoolWithTag + 36) & 0xFFFFFFFC | 2;
      }
    }
    else if ( (a3 & 4) != 0 )
    {
      if ( a4 + a5 )
      {
        FsLibRangeTrackRemoveEntry(PoolWithTag, a4, a5);
      }
      else
      {
        FsLibRangeTrackUninitialize(PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) &= ~1u;
      }
    }
  }
}
