/*
 * XREFs of NtfsCreatePrerestartScb @ 0x1C013EE3C
 * Callers:
 *     NtfsOpenSystemFile @ 0x1C013E918 (NtfsOpenSystemFile.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     OpenAttributesForRestart @ 0x1C01E4DD0 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0019914 (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeGenericTableAvl @ 0x1C00206B8 (FsLibInitializeGenericTableAvl.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCheckScbForCache @ 0x1C013F214 (NtfsCheckScbForCache.c)
 */

_WORD *__fastcall NtfsCreatePrerestartScb(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        const void **a5,
        int a6,
        char a7)
{
  __int64 Fcb; // r15
  _WORD *PoolWithTag; // rdi
  _QWORD *NextChildScb; // rax
  unsigned int v13; // eax
  __int16 v14; // bp
  unsigned __int16 v15; // r12
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  char v19; // cl
  int v20; // eax
  PVOID v21; // rax
  struct _KEVENT *v22; // rax
  unsigned __int16 v24; // dx
  PVOID v25; // rax
  bool v26; // zf
  unsigned __int16 v27; // ax
  __int16 v28; // ax
  __int64 *i; // rcx

  Fcb = NtfsCreateFcb(a1, a2, 0LL, *a3, 2, 0LL);
  PoolWithTag = 0LL;
  if ( !a7 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          NextChildScb = NtfsGetNextChildScb(Fcb, (__int64)PoolWithTag, 1);
          PoolWithTag = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_3;
        }
        while ( *((_DWORD *)NextChildScb + 60) != a4 );
        if ( a5 )
          break;
        v26 = *((_WORD *)NextChildScb + 124) == 0;
LABEL_35:
        if ( v26 )
          return PoolWithTag;
      }
      v27 = *(_WORD *)a5;
      if ( !*(_WORD *)a5 && !PoolWithTag[124] )
        return PoolWithTag;
      if ( v27 == PoolWithTag[124] )
      {
        v26 = memcmp(a5[1], *((const void **)PoolWithTag + 32), v27) == 0;
        goto LABEL_35;
      }
    }
  }
LABEL_3:
  v13 = *(_DWORD *)a3;
  if ( a4 == 160 )
  {
    v15 = 744;
    v14 = 1796 - (v13 != 5);
  }
  else if ( v13 <= 1 && (a4 == 128 || a4 == 176) )
  {
    v14 = 1798;
    v15 = 688;
  }
  else
  {
    v14 = 1797;
    v15 = 608;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v15, 0x7466744Eu);
  memset(PoolWithTag, 0, v15);
  *((_DWORD *)PoolWithTag + 124) |= 0x10u;
  v16 = (_QWORD *)(Fcb + 56);
  *PoolWithTag = v14;
  PoolWithTag[1] = v15;
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(Fcb + 96) + 64LL;
  v17 = PoolWithTag + 76;
  v18 = *(_QWORD *)(Fcb + 56);
  if ( *(_QWORD *)(v18 + 8) != Fcb + 56 )
    __fastfail(3u);
  *((_QWORD *)PoolWithTag + 20) = v16;
  *v17 = v18;
  *(_QWORD *)(v18 + 8) = v17;
  *v16 = v17;
  *((_QWORD *)PoolWithTag + 21) = Fcb;
  *((_QWORD *)PoolWithTag + 22) = a2;
  *((_QWORD *)PoolWithTag + 59) = PoolWithTag + 232;
  *((_QWORD *)PoolWithTag + 58) = PoolWithTag + 232;
  v19 = *((_BYTE *)PoolWithTag + 4) | 0x40;
  *((_DWORD *)PoolWithTag + 60) = a4;
  v20 = *(_DWORD *)(Fcb + 4);
  *((_BYTE *)PoolWithTag + 4) = v19;
  if ( (v20 & 4) == 0 )
  {
    *((_BYTE *)PoolWithTag + 6) |= 2u;
    *((_BYTE *)PoolWithTag + 7) = *((_BYTE *)PoolWithTag + 7) & 0xF | 0x30;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 28;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 28;
    *((_QWORD *)PoolWithTag + 9) = 0LL;
    *((_QWORD *)PoolWithTag + 10) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
    if ( Fcb != -312 )
      *((_QWORD *)PoolWithTag + 10) = Fcb + 312;
  }
  FsRtlInitializeEofLock(PoolWithTag + 52, PoolWithTag);
  if ( (unsigned __int16)(v14 - 1795) <= 2u )
    FsRtlInitializeOplock((POPLOCK)PoolWithTag + 11);
  if ( v14 == 1797 )
  {
    *((_QWORD *)PoolWithTag + 71) = PoolWithTag + 280;
    *((_QWORD *)PoolWithTag + 70) = PoolWithTag + 280;
    if ( a5
      && *(_QWORD *)(a2 + 1928) == *(_QWORD *)(Fcb + 8)
      && *(_WORD *)a5 == 4
      && *(_DWORD *)a5[1] == *(_DWORD *)L"$J" )
    {
      *((_DWORD *)PoolWithTag + 124) |= 1u;
    }
  }
  else
  {
    *((_QWORD *)PoolWithTag + 69) = PoolWithTag + 272;
    *((_QWORD *)PoolWithTag + 68) = PoolWithTag + 272;
    if ( a4 == 160 )
    {
      *((_DWORD *)PoolWithTag + 176) = a6;
      *((_QWORD *)PoolWithTag + 77) = PoolWithTag + 304;
      *((_QWORD *)PoolWithTag + 76) = PoolWithTag + 304;
      v28 = PoolWithTag[124];
      if ( !v28 || v28 == 8 && **((_QWORD **)PoolWithTag + 32) == *(_QWORD *)L"$I30" )
      {
        FsLibInitializeGenericTableAvl((_QWORD *)PoolWithTag + 83);
        for ( i = *(__int64 **)(Fcb + 40); i != (__int64 *)(Fcb + 40); i = (__int64 *)*i )
          _InterlockedExchange64(i + 10, (__int64)PoolWithTag);
      }
    }
    if ( v14 == 1798 )
    {
      FsRtlInitializeLargeMcb((PLARGE_MCB)PoolWithTag + 19, (POOL_TYPE)512);
      FsRtlInitializeLargeMcb((PLARGE_MCB)PoolWithTag + 20, (POOL_TYPE)512);
    }
  }
  v21 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
  *((_QWORD *)PoolWithTag + 34) = v21;
  memset(v21, 0, 0x48uLL);
  **((_WORD **)PoolWithTag + 34) = 1799;
  *(_WORD *)(*((_QWORD *)PoolWithTag + 34) + 2LL) = 72;
  *(_QWORD *)(*((_QWORD *)PoolWithTag + 34) + 40LL) = a2;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 34) + 68LL) = 0;
  v22 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
  *((_QWORD *)PoolWithTag + 6) = v22;
  v22->Header.LockNV = 1;
  v22->Header.WaitListHead.Flink = 0LL;
  LODWORD(v22->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(v22 + 1, SynchronizationEvent, 0);
  NtfsInitializeNtfsMcb((__int64)(PoolWithTag + 192), (__int64)PoolWithTag, (_QWORD *)PoolWithTag + 36, 512);
  if ( a5 )
  {
    v24 = *(_WORD *)a5;
    if ( *(_WORD *)a5 )
    {
      if ( v24 == 8 && *(_QWORD *)a5[1] == *(_QWORD *)L"$I30" )
      {
        *(UNICODE_STRING *)(PoolWithTag + 124) = NtfsFileNameIndex;
      }
      else
      {
        PoolWithTag[124] = v24;
        PoolWithTag[125] = *(_WORD *)a5 + 2;
        v25 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a5 + 2LL, 0x7346744Eu);
        *((_QWORD *)PoolWithTag + 32) = v25;
        memmove(v25, a5[1], *(unsigned __int16 *)a5);
        *(_WORD *)(*((_QWORD *)PoolWithTag + 32) + 2 * ((unsigned __int64)*(unsigned __int16 *)a5 >> 1)) = 0;
      }
    }
  }
  NtfsCheckScbForCache(PoolWithTag);
  *((_DWORD *)PoolWithTag + 124) |= 0x20u;
  if ( (*(_DWORD *)(*(_QWORD *)(Fcb + 88) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)PoolWithTag + 51) = 1;
  return PoolWithTag;
}
