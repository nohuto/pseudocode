/*
 * XREFs of LfsCloseLogFile @ 0x1C0137BA4
 * Callers:
 *     NtfsStopLogFile @ 0x1C01379CC (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000F7DC (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C005AB58 (LfsExceptionFilter.c)
 *     LfsDeallocateLbcb @ 0x1C00E33BC (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C012165C (LfsWriteLfsRestart.c)
 *     LfsDeallocateLfcb @ 0x1C0137F90 (LfsDeallocateLfcb.c)
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // r14
  _QWORD *i; // rax
  unsigned __int32 v7; // ecx
  unsigned __int32 v8; // eax
  __int64 v9; // rdx
  bool v10; // r14
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // r8
  __int64 v17; // rdx
  _QWORD *v18; // rax
  unsigned int v19; // r9d
  int v20; // edx
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 *j; // rcx
  _QWORD *v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // rcx
  char v27; // [rsp+30h] [rbp-68h]
  char v28; // [rsp+31h] [rbp-67h]
  struct _KEVENT Event; // [rsp+58h] [rbp-40h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+20h]

  v27 = 1;
  while ( 1 )
  {
    v28 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
      ExRaiseStatus(-1073741790);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v4 = *(_QWORD *)(a1 + 24);
    v30 = v4;
    if ( v4 )
    {
      v5 = (_QWORD *)(v4 + 328);
      for ( i = *(_QWORD **)(v4 + 328); i != v5; i = (_QWORD *)*v5 )
      {
        v14 = *i;
        v15 = (_QWORD *)i[1];
        if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v15 != i )
          goto LABEL_50;
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        KeSetEvent((PRKEVENT)(i + 2), 0, 0);
      }
      if ( !*(_DWORD *)(v4 + 464) && !*(_DWORD *)(*(_QWORD *)(v4 + 456) + 176LL) )
      {
        v7 = *(_DWORD *)(v4 + 624);
        v8 = LfsTrackTrackArrayMaxIndex;
        while ( 1 )
        {
          if ( v7 <= v8 )
            goto LABEL_11;
          if ( v8 == _InterlockedCompareExchange(&LfsTrackTrackArrayMaxIndex, v7, v8) )
            break;
          v8 = LfsTrackTrackArrayMaxIndex;
          v4 = v30;
        }
        v4 = v30;
LABEL_11:
        if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v4 + 200) + 8LL)
          || (v9 = *(_QWORD *)(v4 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v9 + 20)) )
        {
          ExRaiseStatus(-1073741790);
        }
        v10 = LfsZeroLsn != *(_QWORD *)(v9 + 8);
        *(_DWORD *)(v4 + 428) |= 0x80u;
        while ( 1 )
        {
          v11 = *(_QWORD **)(v4 + 144);
          if ( v11 == (_QWORD *)(v4 + 144) )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v4 + 456) + 176LL) || v10 )
            {
              v10 = 1;
            }
            else
            {
              for ( j = *(__int64 **)(v4 + 128); j != (__int64 *)(v4 + 128); j = (__int64 *)*j )
              {
                if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
                  goto LABEL_19;
              }
            }
            if ( !v10 )
              goto LABEL_46;
LABEL_19:
            if ( (*(_DWORD *)(v4 + 428) & 0x400) != 0 || a2 )
            {
LABEL_46:
              while ( *(_QWORD *)(v4 + 128) != v4 + 128 )
              {
                v24 = *(_QWORD **)(v4 + 136);
                v25 = *v24;
                v26 = (_QWORD *)v24[1];
                if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v26 != v24 )
                  goto LABEL_50;
                *v26 = v25;
                *(_QWORD *)(v25 + 8) = v26;
                LfsDeallocateLbcb(v4, v24 - 1);
              }
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(v4 + 200) + 14LL) |= 2u;
              LfsWriteLfsRestart(v4, 0);
              LfsWriteLfsRestart(v4, 1);
            }
            if ( (*(_DWORD *)(v4 + 428) & 0x4000000) != 0 )
              CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(v4 + 24) + 40LL), 0LL, 0, 0);
            *(_QWORD *)(a1 + 24) = 0LL;
            v12 = *(_QWORD *)(a1 + 8);
            v13 = *(_QWORD **)(a1 + 16);
            if ( *(_QWORD *)(v12 + 8) == a1 + 8 && *v13 == a1 + 8 )
            {
              *v13 = v12;
              *(_QWORD *)(v12 + 8) = v13;
              LfsDeallocateLfcb((PVOID)v4);
              goto LABEL_55;
            }
LABEL_50:
            __fastfail(3u);
          }
          v16 = v11 - 3;
          v17 = *v11;
          v18 = (_QWORD *)v11[1];
          if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v18 != v11 )
            goto LABEL_50;
          *v18 = v17;
          *(_QWORD *)(v17 + 8) = v18;
          v19 = *((_DWORD *)v16 + 27) & 0xFFFFFFFD;
          *((_DWORD *)v16 + 27) = v19;
          v20 = -*(_DWORD *)(v4 + 40) & (*(_DWORD *)(v4 + 40) + *((_DWORD *)v16 + 16) - 1);
          *((_DWORD *)v16 + 16) = v20;
          *((_DWORD *)v16 + 12) = v20;
          if ( *((_DWORD *)v16 + 13) == v20 )
          {
            v21 = v16[1];
            v22 = (_QWORD *)v16[2];
            if ( *(_QWORD **)(v21 + 8) != v16 + 1 || (_QWORD *)*v22 != v16 + 1 )
              goto LABEL_50;
            *v22 = v21;
            *(_QWORD *)(v21 + 8) = v22;
          }
          else if ( (v19 & 4) != 0 )
          {
            continue;
          }
          LfsDeallocateLbcb(v4, v16);
        }
      }
      *(_QWORD *)(v4 + 616) = KeGetCurrentThread();
      if ( v27 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v4 + 608) = &Event;
        v27 = 0;
      }
      v28 = 0;
    }
LABEL_55:
    LfsReleaseLch(a1);
    if ( v28 )
      break;
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
}
