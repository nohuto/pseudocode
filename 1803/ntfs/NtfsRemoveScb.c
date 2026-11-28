/*
 * XREFs of NtfsRemoveScb @ 0x1C00FB210
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0018F60 (NtfsTeardownFromLcb.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C0019450 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsAddScbToFspClose @ 0x1C0001344 (NtfsAddScbToFspClose.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 */

__int64 __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, char a3)
{
  unsigned __int8 v3; // r15
  __int64 v5; // rbx
  __int64 v7; // rdi
  _DWORD *v8; // rdi
  __int64 v10; // rcx
  LARGE_INTEGER *v11; // rbp
  bool v12; // r14
  char v13; // dl
  __int64 v14; // rsi
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v3 = 0;
  v5 = a2;
  if ( (*(_DWORD *)(a2 + 496) & 0x100000) == 0 && !*(_DWORD *)(a2 + 192) )
  {
    if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u
      || (FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144),
          v7 = *(_QWORD *)(v5 + 608),
          FsRtlReleaseHeaderMutex(v5 + 104, v5 + 144),
          v7 == v5 + 608) )
    {
      if ( a3 && *(_DWORD *)(*(_QWORD *)(v5 + 272) + 4LL) )
      {
        NtfsAddScbToFspClose(a1, v5, 0, a1 == *(_QWORD *)(a1 + 104));
      }
      else
      {
        v8 = (_DWORD *)(v5 + 196);
        if ( !*(_DWORD *)(v5 + 196) )
          goto LABEL_7;
        if ( *(_QWORD *)(v5 + 264) )
        {
          if ( (*(_DWORD *)(v5 + 184) & 0x400) == 0 )
          {
            v10 = *(_QWORD *)(v5 + 168);
            if ( (*(_DWORD *)(v10 + 4) & 0x20100) == 0 )
            {
              v11 = 0LL;
              v12 = *(_WORD *)(v10 + 172) == 0;
              if ( !*(_QWORD *)(v5 + 16) || NtfsAcquirePagingResourceExclusive(a1, v5, 0) )
              {
                if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v5 + 168) + 96LL) + 64LL))
                  && (ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v5 + 176) + 2152LL))
                   || (*(_DWORD *)(a1 + 12) & 0x40000000) != 0) )
                {
                  v13 = 0;
                }
                else
                {
                  ExAcquirePushLockExclusiveEx(*(_QWORD *)(v5 + 168) + 184LL, 0LL);
                  v13 = 1;
                }
                v14 = *(_QWORD *)(v5 + 264);
                *(_QWORD *)(v5 + 264) = 0LL;
                if ( (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 184LL) & 0x4000) == 0 )
                {
                  *(_DWORD *)(v14 + 88) = 0;
                  *(_QWORD *)(v14 + 96) = 0LL;
                }
                if ( v13 )
                  ExReleasePushLockEx(*(_QWORD *)(v5 + 168) + 184LL, 0LL);
                if ( *(_QWORD *)(v14 + 48) )
                {
                  if ( v12 )
                    v11 = &NtfsLarge0;
                  CcUninitializeCacheMap((PFILE_OBJECT)v14, v11, 0LL);
                }
                if ( *(_QWORD *)(v5 + 16) )
                {
                  if ( *(_WORD *)v5 != 1794 )
                    v5 = *(_QWORD *)(v5 + 168);
                  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 104));
                }
                ObfDereferenceObject((PVOID)v14);
              }
              if ( !*v8 )
              {
LABEL_7:
                NtfsDeleteScb(a1, &v15);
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
