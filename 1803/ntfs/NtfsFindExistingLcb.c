/*
 * XREFs of NtfsFindExistingLcb @ 0x1C001BB90
 * Callers:
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsFindPrefix @ 0x1C0105810 (NtfsFindPrefix.c)
 * Callees:
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 */

_QWORD *__fastcall NtfsFindExistingLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char a6)
{
  _QWORD *v6; // rsi
  _QWORD *v10; // rbx
  _QWORD *v11; // rbx
  int v12; // eax

  v6 = (_QWORD *)(a3 + 40);
  v10 = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    if ( (_QWORD *)*v6 != v6 )
    {
      while ( 1 )
      {
        if ( v10 )
        {
          v11 = (_QWORD *)v10[7];
          if ( v11 == v6 )
            break;
        }
        else
        {
          v11 = (_QWORD *)*v6;
        }
        v12 = *((_DWORD *)v11 - 13);
        v10 = v11 - 7;
        if ( (v12 & 2) == 0 )
          goto LABEL_6;
      }
    }
    v10 = 0LL;
LABEL_6:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    if ( !v10 )
      return 0LL;
    if ( a2 == *(_QWORD *)(v10[3] + 168LL)
      && (*((_DWORD *)v10 + 1) & 2) == 0
      && *(_WORD *)a4 == *((_WORD *)v10 + 36)
      && (a6 || a5 == *(_BYTE *)(v10[24] + 65LL))
      && !memcmp(a4[1], (const void *)v10[10], *(unsigned __int16 *)a4) )
    {
      return v10;
    }
  }
}
