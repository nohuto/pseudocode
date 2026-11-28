/*
 * XREFs of NtfsCombineLcbs @ 0x1C0229918
 * Callers:
 *     NtfsRenameLinkInDir @ 0x1C0107688 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0109CE8 (NtfsMoveLinkToNewDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01E7FCC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsLookupLcbByFlags @ 0x1C01096E0 (NtfsLookupLcbByFlags.c)
 */

char __fastcall NtfsCombineLcbs(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  volatile signed __int32 **v8; // r14
  volatile signed __int32 *v9; // rsi
  __int64 v10; // rax
  volatile signed __int32 **v11; // rcx
  volatile signed __int32 **v12; // rcx
  _QWORD *v13; // rax
  char v14; // r8
  _QWORD *v15; // rdx
  char v16; // cl

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
  v8 = (volatile signed __int32 **)(a3 + 120);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == (volatile signed __int32 *)v8 )
      break;
    if ( *((_QWORD *)v9 + 2) )
    {
      v10 = *(_QWORD *)v9;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v9 + 8LL) != v9
        || (v11 = (volatile signed __int32 **)*((_QWORD *)v9 + 1), *v11 != v9) )
      {
LABEL_11:
        __fastfail(3u);
      }
      *v11 = (volatile signed __int32 *)v10;
      *(_QWORD *)(v10 + 8) = v11;
      *((_QWORD *)v9 + 2) = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    v12 = *(volatile signed __int32 ***)(a2 + 128);
    if ( *v12 != (volatile signed __int32 *)(a2 + 120) )
      goto LABEL_11;
    *((_QWORD *)v9 + 1) = v12;
    *(_QWORD *)v9 = a2 + 120;
    *v12 = v9;
    *(_QWORD *)(a2 + 128) = v9;
    *((_QWORD *)v9 + 2) = a2;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    if ( (*(v9 - 13) & 0x40000) != 0 )
      _InterlockedAnd(v9 - 13, 0xFFFBFFFF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
  NtfsRemovePrefix(a3);
  if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4904LL), *(_DWORD *)(a3 + 184), a3);
    *(_DWORD *)(a3 + 184) = 0;
    *(_DWORD *)(a3 + 4) &= ~0x20u;
  }
  *(_DWORD *)(a2 + 32) += *(_DWORD *)(a3 + 32);
  *(_DWORD *)(a2 + 188) += *(_DWORD *)(a3 + 188);
  if ( a4 )
  {
    *(_DWORD *)(a2 + 36) += *(_DWORD *)(a3 + 36);
    *(_DWORD *)(a2 + 40) += *(_DWORD *)(a3 + 40);
    *(_DWORD *)(a2 + 44) += *(_DWORD *)(a3 + 44);
    *(_DWORD *)(a3 + 36) = 0;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 44) = 0;
  }
  LODWORD(v13) = *(_DWORD *)(a3 + 4);
  v14 = 1;
  if ( ((unsigned __int8)v13 & 1) != 0 )
  {
    v15 = 0LL;
    *(_DWORD *)(a3 + 4) = (unsigned int)v13 & 0xFFFFFFFE;
    ++*(_WORD *)(*(_QWORD *)(a3 + 48) + 188LL);
    v13 = *(_QWORD **)(a2 + 192);
    v16 = *((_BYTE *)v13 + 65) & 3;
    if ( v16 )
    {
      LOBYTE(v13) = v16 - 1;
      if ( (unsigned __int8)(v16 - 1) <= 1u )
      {
        v13 = NtfsLookupLcbByFlags(*(_QWORD *)(a2 + 48), (v16 == 1) + 1);
        v15 = v13;
      }
      if ( ((unsigned __int8)*(_DWORD *)(a2 + 4) & (unsigned __int8)v14) == 0 )
      {
        if ( !v15 || (LODWORD(v13) = *((_DWORD *)v15 + 1), ((unsigned __int8)v13 & (unsigned __int8)v14) == 0) )
        {
          v13 = *(_QWORD **)(a2 + 48);
          *((_DWORD *)v13 + 1) &= ~0x20u;
        }
      }
    }
  }
  return (char)v13;
}
