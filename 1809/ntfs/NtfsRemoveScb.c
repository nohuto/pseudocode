/*
 * XREFs of NtfsRemoveScb @ 0x1C00F8A00
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C00145B0 (NtfsTeardownFromLcb.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C0014A90 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAddScbToFspClose @ 0x1C00CC6C8 (NtfsAddScbToFspClose.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 */

__int64 __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, char a3)
{
  unsigned __int8 v3; // r12
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int16 v11; // bp
  char v12; // si
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  LARGE_INTEGER *v16; // rdx
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = a2;
  v3 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x100000) == 0 && !*(_DWORD *)(a2 + 192) )
  {
    if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u
      || (v7 = a2 + 104,
          v8 = a2 + 144,
          FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144),
          v9 = *(_QWORD *)(a2 + 608),
          FsRtlReleaseHeaderMutex(v7, v8),
          v9 == a2 + 608) )
    {
      if ( a3 && *(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      {
        NtfsAddScbToFspClose(a1, (_QWORD *)a2, 0, a1 == *(_QWORD *)(a1 + 104), 0LL);
      }
      else
      {
        if ( !*(_DWORD *)(a2 + 196) )
          goto LABEL_31;
        if ( *(_QWORD *)(a2 + 264) )
        {
          if ( (*(_DWORD *)(a2 + 184) & 0x400) == 0 )
          {
            v10 = *(_QWORD *)(a2 + 168);
            if ( (*(_DWORD *)(v10 + 4) & 0x20100) == 0 )
            {
              v11 = *(_WORD *)(v10 + 188);
              v12 = 0;
              if ( !*(_QWORD *)(a2 + 16) || (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, a2, 0) )
              {
                if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL))
                  || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2152LL))
                  && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 )
                {
                  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
                  v12 = 1;
                }
                v14 = *(_QWORD *)(a2 + 264);
                *(_QWORD *)(a2 + 264) = 0LL;
                v15 = *(_QWORD *)(v14 + 24);
                if ( v15 && (*(_DWORD *)(v15 + 184) & 0x4000) == 0 )
                {
                  *(_DWORD *)(v14 + 88) = 0;
                  *(_QWORD *)(v14 + 96) = 0LL;
                }
                if ( v12 )
                  ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
                if ( *(_QWORD *)(v14 + 48) )
                {
                  v16 = &NtfsLarge0;
                  if ( v11 )
                    v16 = 0LL;
                  CcUninitializeCacheMap((PFILE_OBJECT)v14, v16, 0LL);
                }
                if ( *(_QWORD *)(a2 + 16) )
                  NtfsReleasePagingResourcePriv(v13, a2);
                ObfDereferenceObject((PVOID)v14);
              }
              if ( !*(_DWORD *)(a2 + 196) )
              {
LABEL_31:
                NtfsDeleteScb(a1, &v18);
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
