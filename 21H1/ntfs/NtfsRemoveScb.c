/*
 * XREFs of NtfsRemoveScb @ 0x1C0120F70
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0014E30 (NtfsTeardownFromLcb.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C00153B0 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsAddScbToFspClose @ 0x1C00D29A4 (NtfsAddScbToFspClose.c)
 *     NtfsDeleteScb @ 0x1C01210D0 (NtfsDeleteScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // bl
  char v4; // r12
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0;
  v4 = a3;
  if ( (*(_DWORD *)(a2 + 496) & 0x100000) == 0 && !*(_DWORD *)(a2 + 192) )
  {
    if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u
      || (FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144),
          v8 = *(_QWORD *)(a2 + 608),
          FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144),
          v8 == a2 + 608) )
    {
      if ( v4 && *(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      {
        NtfsAddScbToFspClose(a1, (_QWORD *)a2, 0, a1 == *(_QWORD *)(a1 + 136), 0LL);
      }
      else if ( !*(_DWORD *)(a2 + 196)
             || *(_QWORD *)(a2 + 264)
             && (*(_DWORD *)(a2 + 184) & 0x400) == 0
             && (v9 = *(_QWORD *)(a2 + 168), (*(_DWORD *)(v9 + 4) & 0x20100) == 0)
             && (LOBYTE(a3) = *(_WORD *)(v9 + 188) == 0,
                 NtfsDeleteInternalAttributeStream(a1, a2, a3, 0LL),
                 !*(_DWORD *)(a2 + 196)) )
      {
        NtfsDeleteScb(a1, &v10);
        return 1;
      }
    }
  }
  return v3;
}
