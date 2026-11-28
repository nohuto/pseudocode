/*
 * XREFs of NtfsRemoveScb @ 0x1C00CA3B8
 * Callers:
 *     NtfsPrepareFcbForRemoval @ 0x1C000C0A0 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownFromLcb @ 0x1C000C190 (NtfsTeardownFromLcb.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsDeleteScb @ 0x1C00C99C0 (NtfsDeleteScb.c)
 *     NtfsAddScbToFspClose @ 0x1C013EEE0 (NtfsAddScbToFspClose.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 */

char __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r14
  char v4; // r13
  __int64 v7; // rsi
  __int64 v8; // rbx
  bool v9; // al
  __int64 v11; // rcx
  LARGE_MCB *v12; // [rsp+68h] [rbp+10h] BYREF

  v12 = (LARGE_MCB *)a2;
  v3 = 0;
  v4 = a3;
  if ( (*(_DWORD *)(a2 + 496) & 0x100000) == 0 && !*(_DWORD *)(a2 + 192) )
  {
    if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
    {
      v9 = 1;
    }
    else
    {
      v7 = a2 + 144;
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v8 = *(_QWORD *)(a2 + 608);
      FsRtlReleaseHeaderMutex(a2 + 104, v7);
      v9 = v8 == a2 + 608;
    }
    if ( v9 )
    {
      if ( v4 && *(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      {
        NtfsAddScbToFspClose(a1, a2, 0, a1 == *(_QWORD *)(a1 + 136), 0LL);
      }
      else if ( !*(_DWORD *)(a2 + 196)
             || *(_QWORD *)(a2 + 264)
             && (*(_DWORD *)(a2 + 184) & 0x400) == 0
             && (v11 = *(_QWORD *)(a2 + 168), (*(_DWORD *)(v11 + 4) & 0x20100) == 0)
             && (LOBYTE(a3) = *(_WORD *)(v11 + 188) == 0,
                 NtfsDeleteInternalAttributeStream(a1, a2, a3, 0LL),
                 !*(_DWORD *)(a2 + 196)) )
      {
        NtfsDeleteScb(a1, &v12);
        return 1;
      }
    }
  }
  return v3;
}
