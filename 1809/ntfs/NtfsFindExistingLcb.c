/*
 * XREFs of NtfsFindExistingLcb @ 0x1C00160C0
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00ADB80 (NtfsFindPrefixHashEntry.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsFindPrefix @ 0x1C00FD9C0 (NtfsFindPrefix.c)
 * Callees:
 *     memcmp @ 0x1C0031950 (memcmp.c)
 */

_QWORD *__fastcall NtfsFindExistingLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char a6)
{
  _QWORD *v6; // rsi
  _QWORD *v10; // rbx
  _QWORD *v11; // rbx
  int v12; // eax
  __int64 v13; // rax

  v6 = (_QWORD *)(a3 + 48);
  v10 = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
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
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( !v10 )
      return 0LL;
    v13 = v10[3];
    if ( v13
      && a2 == *(_QWORD *)(v13 + 168)
      && (*((_DWORD *)v10 + 1) & 2) == 0
      && *(_WORD *)a4 == *((_WORD *)v10 + 36)
      && (a6 || a5 == *(_BYTE *)(v10[24] + 65LL))
      && !memcmp(a4[1], (const void *)v10[10], *(unsigned __int16 *)a4) )
    {
      return v10;
    }
  }
}
