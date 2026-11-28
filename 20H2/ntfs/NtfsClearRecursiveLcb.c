/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1C00FDD98
 * Callers:
 *     NtfsMoveLcb @ 0x1C00FD29C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00FDA64 (NtfsRenameLcb.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C00069AC (NtfsGetNextChildLcb.c)
 *     NtfsGetNextChildScb @ 0x1C0006C10 (NtfsGetNextChildScb.c)
 *     NtfsGetNextScb @ 0x1C00FB64C (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C0136B90 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0136EF0 (NtfsRemovePrefix.c)
 *     NtfsDeleteNormalizedName @ 0x1C0254924 (NtfsDeleteNormalizedName.c)
 */

unsigned __int16 *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  bool v5; // r15
  unsigned __int16 *v6; // r14
  unsigned __int16 *result; // rax
  __int64 v8; // rcx
  unsigned __int16 *NextScb; // rbx
  _QWORD *v10; // rsi
  _QWORD *NextChildLcb; // rax

  *(_DWORD *)(a2 + 156) = 0;
  v5 = (!a1
     || (v4 = 0x40000000LL, (*(_DWORD *)(a1 + 16) & 0x40000000) == 0)
     && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2168LL));
  NtfsRemovePrefix(v4, a2);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 4976LL, *(unsigned int *)(a2 + 184), a2);
    *(_DWORD *)(a2 + 184) = 0;
    if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFDF);
  }
  v6 = 0LL;
  while ( 1 )
  {
    result = (unsigned __int16 *)NtfsGetNextChildScb(*(_QWORD *)(a2 + 48), (__int64)v6, 0);
    v6 = result;
    if ( !result )
      break;
    NextScb = result;
    do
    {
      if ( *NextScb == 1795 )
      {
        if ( v5 )
          FsRtlAcquireHeaderMutex(NextScb + 52, NextScb + 72);
        v10 = 0LL;
        while ( 1 )
        {
          NextChildLcb = NtfsGetNextChildLcb(v8, NextScb, v10);
          v10 = NextChildLcb;
          if ( !NextChildLcb )
            break;
          NtfsRemovePrefix(v8, NextChildLcb);
          if ( (*((_DWORD *)v10 + 1) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(v10[6] + 96LL) + 4976LL, *((unsigned int *)v10 + 46), v10);
            *((_DWORD *)v10 + 46) = 0;
            if ( (*((_DWORD *)v10 + 1) & 0x20) != 0 )
              _InterlockedAnd((volatile signed __int32 *)v10 + 1, 0xFFFFFFDF);
          }
        }
        if ( v5 )
          FsRtlReleaseHeaderMutex(NextScb + 52, NextScb + 72);
        if ( NextScb != v6 && *((_QWORD *)NextScb + 79) )
          NtfsDeleteNormalizedName(a1, NextScb);
      }
      if ( v5 )
        break;
      NextScb = (unsigned __int16 *)NtfsGetNextScb(v8, (__int64)NextScb, v6, 1);
    }
    while ( NextScb );
  }
  return result;
}
