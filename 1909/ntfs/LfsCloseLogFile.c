/*
 * XREFs of LfsCloseLogFile @ 0x1C0153864
 * Callers:
 *     NtfsStopLogFile @ 0x1C0153698 (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000F064 (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C005AA10 (LfsExceptionFilter.c)
 *     LfsWriteLfsRestart @ 0x1C00B90B4 (LfsWriteLfsRestart.c)
 *     LfsDeallocateLbcb @ 0x1C01457A4 (LfsDeallocateLbcb.c)
 *     LfsDeallocateLfcb @ 0x1C01755C4 (LfsDeallocateLfcb.c)
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  _QWORD *v6; // r14
  _QWORD *i; // rax
  unsigned __int32 v8; // ecx
  unsigned __int32 v9; // eax
  __int64 v10; // rdx
  bool v11; // r14
  _QWORD *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // r8
  __int64 v19; // rdx
  _QWORD *v20; // rax
  int v21; // edx
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 *j; // rcx
  _QWORD *v25; // rax
  __int64 v26; // r8
  _QWORD *v27; // rcx
  char v28; // [rsp+30h] [rbp-68h]
  char v29; // [rsp+31h] [rbp-67h]
  struct _KEVENT Event; // [rsp+58h] [rbp-40h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+20h]

  memset(&Event, 0, sizeof(Event));
  v28 = 1;
  while ( 2 )
  {
    v29 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
      ExRaiseStatus(-1073741790);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v5 = *(_QWORD *)(a1 + 24);
    v31 = v5;
    if ( !v5 )
      goto LABEL_59;
    v6 = (_QWORD *)(v5 + 328);
    for ( i = *(_QWORD **)(v5 + 328); i != v6; i = (_QWORD *)*v6 )
    {
      v16 = *i;
      v17 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v17 != i )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      KeSetEvent((PRKEVENT)(i + 2), 0, 0);
    }
    if ( *(_DWORD *)(v5 + 464) || *(_DWORD *)(*(_QWORD *)(v5 + 456) + 176LL) )
    {
      *(_QWORD *)(v5 + 616) = KeGetCurrentThread();
      if ( v28 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v5 + 608) = &Event;
        v28 = 0;
      }
      v29 = 0;
      goto LABEL_59;
    }
    v8 = *(_DWORD *)(v5 + 624);
    v9 = LfsTrackTrackArrayMaxIndex;
    while ( v8 > v9 )
    {
      if ( v9 == _InterlockedCompareExchange(&LfsTrackTrackArrayMaxIndex, v8, v9) )
      {
        v5 = v31;
        break;
      }
      v9 = LfsTrackTrackArrayMaxIndex;
      v5 = v31;
    }
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v5 + 200) + 8LL)
      || (v10 = *(_QWORD *)(v5 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v10 + 20)) )
    {
      ExRaiseStatus(-1073741790);
    }
    v11 = LfsZeroLsn != *(_QWORD *)(v10 + 8);
    *(_DWORD *)(v5 + 428) |= 0x80u;
    while ( 1 )
    {
      v12 = *(_QWORD **)(v5 + 144);
      if ( v12 == (_QWORD *)(v5 + 144) )
        break;
      v18 = v12 - 3;
      v19 = *v12;
      v20 = (_QWORD *)v12[1];
      if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v20 != v12 )
        __fastfail(3u);
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      v4 = *((_DWORD *)v18 + 27) & 0xFFFFFFFD;
      *((_DWORD *)v18 + 27) = v4;
      v21 = -*(_DWORD *)(v5 + 40) & (*(_DWORD *)(v5 + 40) + *((_DWORD *)v18 + 16) - 1);
      *((_DWORD *)v18 + 16) = v21;
      *((_DWORD *)v18 + 12) = v21;
      if ( *((_DWORD *)v18 + 13) == v21 )
      {
        v22 = v18[1];
        v23 = (_QWORD *)v18[2];
        if ( *(_QWORD **)(v22 + 8) != v18 + 1 || (_QWORD *)*v23 != v18 + 1 )
          __fastfail(3u);
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
LABEL_42:
        LfsDeallocateLbcb(v5, v18);
      }
      else if ( (v4 & 4) == 0 )
      {
        goto LABEL_42;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 456) + 176LL) || v11 )
    {
      v11 = 1;
    }
    else
    {
      for ( j = *(__int64 **)(v5 + 128); j != (__int64 *)(v5 + 128); j = (__int64 *)*j )
      {
        if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
          goto LABEL_19;
      }
    }
    if ( v11 )
    {
LABEL_19:
      if ( (*(_DWORD *)(v5 + 428) & 0x400) == 0 && !a2 )
      {
        *(_WORD *)(*(_QWORD *)(v5 + 200) + 14LL) |= 2u;
        LfsWriteLfsRestart(v5, 0, 1, v4);
        LfsWriteLfsRestart(v5, 1, 1, v13);
        goto LABEL_22;
      }
    }
    while ( *(_QWORD *)(v5 + 128) != v5 + 128 )
    {
      v25 = *(_QWORD **)(v5 + 136);
      v26 = *v25;
      v27 = (_QWORD *)v25[1];
      if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v27 != v25 )
        __fastfail(3u);
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      LfsDeallocateLbcb(v5, v25 - 1);
    }
LABEL_22:
    if ( (*(_DWORD *)(v5 + 428) & 0x4000000) != 0 )
      CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(v5 + 24) + 40LL), 0LL, 0, 0);
    *(_QWORD *)(a1 + 24) = 0LL;
    v14 = *(_QWORD *)(a1 + 8);
    v15 = *(_QWORD **)(a1 + 16);
    if ( *(_QWORD *)(v14 + 8) != a1 + 8 || *v15 != a1 + 8 )
      __fastfail(3u);
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    LfsDeallocateLfcb((PVOID)v5);
LABEL_59:
    LfsReleaseLch(a1);
    if ( !v29 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      continue;
    }
    break;
  }
}
