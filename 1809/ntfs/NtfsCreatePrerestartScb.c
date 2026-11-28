/*
 * XREFs of NtfsCreatePrerestartScb @ 0x1C0160FC0
 * Callers:
 *     NtfsOpenSystemFile @ 0x1C0160A54 (NtfsOpenSystemFile.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     OpenAttributesForRestart @ 0x1C0209588 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0015254 (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeGenericTableAvl @ 0x1C0023A2C (FsLibInitializeGenericTableAvl.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCheckScbForCache @ 0x1C01613BC (NtfsCheckScbForCache.c)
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
  char v21; // al
  PVOID v22; // rax
  struct _KEVENT *v23; // rax
  unsigned __int16 v25; // dx
  PVOID v26; // rax
  bool v27; // zf
  unsigned __int16 v28; // ax
  __int16 v29; // ax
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
        v27 = *((_WORD *)NextChildScb + 124) == 0;
LABEL_35:
        if ( v27 )
          return PoolWithTag;
      }
      v28 = *(_WORD *)a5;
      if ( !*(_WORD *)a5 && !PoolWithTag[124] )
        return PoolWithTag;
      if ( v28 == PoolWithTag[124] )
      {
        v27 = memcmp(a5[1], *((const void **)PoolWithTag + 32), v28) == 0;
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
    v15 = 616;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v15, 0x7466744Eu);
  memset(PoolWithTag, 0, v15);
  *((_DWORD *)PoolWithTag + 124) |= 0x10u;
  v16 = (_QWORD *)(Fcb + 64);
  *PoolWithTag = v14;
  PoolWithTag[1] = v15;
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(Fcb + 104) + 64LL;
  v17 = PoolWithTag + 76;
  v18 = *(_QWORD *)(Fcb + 64);
  if ( *(_QWORD *)(v18 + 8) != Fcb + 64 )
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
    v21 = *((_BYTE *)PoolWithTag + 7);
    *((_BYTE *)PoolWithTag + 6) |= 2u;
    *((_BYTE *)PoolWithTag + 7) = v21 & 0xF | 0x30;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 28;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 28;
    *((_QWORD *)PoolWithTag + 9) = 0LL;
    *((_QWORD *)PoolWithTag + 10) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
    if ( Fcb != -328 )
      *((_QWORD *)PoolWithTag + 10) = Fcb + 328;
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
      v29 = PoolWithTag[124];
      if ( !v29 || v29 == 8 && **((_QWORD **)PoolWithTag + 32) == *(_QWORD *)L"$I30" )
      {
        FsLibInitializeGenericTableAvl((_QWORD *)PoolWithTag + 83);
        for ( i = *(__int64 **)(Fcb + 48); i != (__int64 *)(Fcb + 48); i = (__int64 *)*i )
          _InterlockedExchange64(i + 10, (__int64)PoolWithTag);
      }
    }
    if ( v14 == 1798 )
    {
      FsRtlInitializeLargeMcb((PLARGE_MCB)PoolWithTag + 19, (POOL_TYPE)512);
      FsRtlInitializeLargeMcb((PLARGE_MCB)PoolWithTag + 20, (POOL_TYPE)512);
    }
  }
  v22 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
  *((_QWORD *)PoolWithTag + 34) = v22;
  memset(v22, 0, 0x48uLL);
  **((_WORD **)PoolWithTag + 34) = 1799;
  *(_WORD *)(*((_QWORD *)PoolWithTag + 34) + 2LL) = 72;
  *(_QWORD *)(*((_QWORD *)PoolWithTag + 34) + 40LL) = a2;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 34) + 68LL) = 0;
  v23 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
  *((_QWORD *)PoolWithTag + 6) = v23;
  v23->Header.LockNV = 1;
  v23->Header.WaitListHead.Flink = 0LL;
  LODWORD(v23->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(v23 + 1, SynchronizationEvent, 0);
  NtfsInitializeNtfsMcb((__int64)(PoolWithTag + 192), (__int64)PoolWithTag, (_QWORD *)PoolWithTag + 36, 512);
  if ( a5 )
  {
    v25 = *(_WORD *)a5;
    if ( *(_WORD *)a5 )
    {
      if ( v25 == 8 && *(_QWORD *)a5[1] == *(_QWORD *)L"$I30" )
      {
        *(UNICODE_STRING *)(PoolWithTag + 124) = NtfsFileNameIndex;
      }
      else
      {
        PoolWithTag[124] = v25;
        PoolWithTag[125] = *(_WORD *)a5 + 2;
        v26 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a5 + 2LL, 0x7346744Eu);
        *((_QWORD *)PoolWithTag + 32) = v26;
        memmove(v26, a5[1], *(unsigned __int16 *)a5);
        *(_WORD *)(*((_QWORD *)PoolWithTag + 32) + 2 * ((unsigned __int64)*(unsigned __int16 *)a5 >> 1)) = 0;
      }
    }
  }
  NtfsCheckScbForCache(PoolWithTag);
  *((_DWORD *)PoolWithTag + 124) |= 0x20u;
  if ( (*(_DWORD *)(*(_QWORD *)(Fcb + 96) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)PoolWithTag + 51) = 1;
  return PoolWithTag;
}
