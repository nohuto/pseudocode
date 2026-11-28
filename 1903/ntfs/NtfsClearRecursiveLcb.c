/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1C00CA9DC
 * Callers:
 *     NtfsRenameLcb @ 0x1C00CA268 (NtfsRenameLcb.c)
 *     NtfsMoveLcb @ 0x1C0148CB4 (NtfsMoveLcb.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsGetNextScb @ 0x1C00CAAA0 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C00F1220 (NtfsRemovePrefix.c)
 *     NtfsDeleteNormalizedName @ 0x1C022A2B4 (NtfsDeleteNormalizedName.c)
 */

_QWORD *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  _QWORD *result; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 NextScb; // rdi
  _QWORD *v9; // rbx
  _QWORD *v10; // r14
  _QWORD *v11; // rbx
  int v12; // eax

  *(_DWORD *)(a2 + 156) = 0;
  NtfsRemovePrefix(a2);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 4904LL, *(unsigned int *)(a2 + 184), a2);
    *(_DWORD *)(a2 + 184) = 0;
    *(_DWORD *)(a2 + 4) &= ~0x20u;
  }
  v4 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(*(_QWORD *)(a2 + 48), v4, 0);
    v4 = (__int64)result;
    if ( !result )
      return result;
    NextScb = (__int64)result;
    do
    {
      if ( *(_WORD *)NextScb == 1795 )
      {
        v9 = 0LL;
        v10 = (_QWORD *)(NextScb + 608);
        while ( 1 )
        {
          v6 = 1797LL;
          if ( (unsigned __int16)(*(_WORD *)NextScb - 1797) <= 1u )
          {
            v9 = 0LL;
          }
          else
          {
            if ( (_QWORD *)*v10 == v10 )
              break;
            do
            {
              if ( v9 )
              {
                v11 = (_QWORD *)v9[1];
                if ( v11 == v10 )
                  goto LABEL_22;
              }
              else
              {
                v11 = (_QWORD *)*v10;
              }
              v12 = *((_DWORD *)v11 - 1);
              v9 = v11 - 1;
            }
            while ( (v12 & 2) != 0 );
          }
          if ( !v9 )
            break;
          NtfsRemovePrefix(v9);
          if ( (*((_DWORD *)v9 + 1) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(v9[6] + 96LL) + 4904LL, *((unsigned int *)v9 + 46), v9);
            *((_DWORD *)v9 + 46) = 0;
            *((_DWORD *)v9 + 1) &= ~0x20u;
          }
        }
LABEL_22:
        if ( NextScb != v4 && *(_QWORD *)(NextScb + 632) )
          NtfsDeleteNormalizedName(a1, NextScb);
      }
      LOBYTE(v7) = 1;
      NextScb = NtfsGetNextScb(v6, NextScb, v4, v7);
    }
    while ( NextScb );
  }
}
