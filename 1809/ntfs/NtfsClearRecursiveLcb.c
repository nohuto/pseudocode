/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1C00B4388
 * Callers:
 *     NtfsMoveLcb @ 0x1C00B3B24 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00EA8EC (NtfsRenameLcb.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsGetNextScb @ 0x1C00B3DB8 (NtfsGetNextScb.c)
 *     NtfsDeleteNormalizedName @ 0x1C00F7BC8 (NtfsDeleteNormalizedName.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 */

unsigned __int16 *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  __int64 i; // rdx
  unsigned __int16 *NextScb; // rsi
  __int64 v5; // rbx
  __int64 *v6; // r14
  __int64 v7; // rcx
  __int64 *v8; // rbx
  int v9; // eax
  unsigned __int16 *result; // rax
  unsigned __int16 *v11; // rbp

  *(_DWORD *)(a2 + 156) = 0;
  NtfsRemovePrefix(a2);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 4888LL), *(_DWORD *)(a2 + 184), a2);
    *(_DWORD *)(a2 + 184) = 0;
    if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFDF);
  }
  for ( i = 0LL; ; i = (__int64)v11 )
  {
    result = (unsigned __int16 *)NtfsGetNextChildScb(*(_QWORD *)(a2 + 48), i, 0);
    v11 = result;
    if ( !result )
      break;
    NextScb = result;
    do
    {
      if ( *NextScb == 1795 )
      {
        v5 = 0LL;
        v6 = (__int64 *)(NextScb + 304);
        while ( 1 )
        {
          v7 = 1797LL;
          if ( (unsigned __int16)(*NextScb - 1797) <= 1u )
          {
            v5 = 0LL;
          }
          else
          {
            v7 = *v6;
            if ( (__int64 *)*v6 == v6 )
              break;
            do
            {
              if ( v5 )
              {
                v8 = *(__int64 **)(v5 + 8);
                if ( v8 == v6 )
                  goto LABEL_20;
              }
              else
              {
                v8 = (__int64 *)*v6;
              }
              v9 = *((_DWORD *)v8 - 1);
              v5 = (__int64)(v8 - 1);
            }
            while ( (v9 & 2) != 0 );
          }
          if ( !v5 )
            break;
          NtfsRemovePrefix(v5);
          if ( (*(_DWORD *)(v5 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 96LL) + 4888LL),
              *(_DWORD *)(v5 + 184),
              v5);
            *(_DWORD *)(v5 + 184) = 0;
            if ( (*(_DWORD *)(v5 + 4) & 0x20) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFFFFFDF);
          }
        }
LABEL_20:
        if ( NextScb != v11 && *((_QWORD *)NextScb + 79) )
          NtfsDeleteNormalizedName(NextScb);
      }
      NextScb = (unsigned __int16 *)NtfsGetNextScb(v7, (__int64)NextScb, v11, 1);
    }
    while ( NextScb );
  }
  return result;
}
