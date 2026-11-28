/*
 * XREFs of NtfsCombineLcbs @ 0x1C021F120
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01D589C (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsLookupLcbByFlags @ 0x1C00B2C34 (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 */

char __fastcall NtfsCombineLcbs(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v4; // r14
  volatile signed __int32 *v5; // rsi
  __int64 v6; // rax
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 **v8; // rcx
  char v9; // r8
  char v10; // dl
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  char v13; // cl

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  v4 = (volatile signed __int32 **)(a2 + 120);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (volatile signed __int32 *)v4 )
      break;
    if ( *((_QWORD *)v5 + 2) )
    {
      v6 = *(_QWORD *)v5;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v5 + 8LL) != v5
        || (v7 = (volatile signed __int32 **)*((_QWORD *)v5 + 1), *v7 != v5) )
      {
LABEL_11:
        __fastfail(3u);
      }
      *v7 = (volatile signed __int32 *)v6;
      *(_QWORD *)(v6 + 8) = v7;
      *((_QWORD *)v5 + 2) = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 104LL) + 8LL));
    v8 = *(volatile signed __int32 ***)(a1 + 128);
    if ( *v8 != (volatile signed __int32 *)(a1 + 120) )
      goto LABEL_11;
    *((_QWORD *)v5 + 1) = v8;
    *(_QWORD *)v5 = a1 + 120;
    *v8 = v5;
    *(_QWORD *)(a1 + 128) = v5;
    *((_QWORD *)v5 + 2) = a1;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 104LL) + 8LL));
    if ( (*(v5 - 13) & 0x40000) != 0 )
      _InterlockedAnd(v5 - 13, 0xFFFBFFFF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  NtfsRemovePrefix(a2);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 4888LL), *(_DWORD *)(a2 + 184), a2);
    *(_DWORD *)(a2 + 184) = 0;
    if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFDF);
  }
  v9 = 1;
  *(_DWORD *)(a1 + 32) += *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 188) += *(_DWORD *)(a2 + 188);
  v10 = *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3;
  if ( (v10 != 2 || (*(_BYTE *)(*(_QWORD *)(a1 + 192) + 65LL) & 3) != 1)
    && (v10 != 1 || (*(_BYTE *)(*(_QWORD *)(a1 + 192) + 65LL) & 3) != 2) )
  {
    *(_DWORD *)(a1 + 36) += *(_DWORD *)(a2 + 36);
    *(_DWORD *)(a1 + 40) += *(_DWORD *)(a2 + 40);
    *(_DWORD *)(a1 + 44) += *(_DWORD *)(a2 + 44);
    *(_DWORD *)(a2 + 36) = 0;
    *(_DWORD *)(a2 + 40) = 0;
    *(_DWORD *)(a2 + 44) = 0;
  }
  LODWORD(v11) = *(_DWORD *)(a2 + 4);
  if ( ((unsigned __int8)v11 & 1) != 0 )
  {
    v12 = 0LL;
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFE);
    ++*(_WORD *)(*(_QWORD *)(a2 + 48) + 188LL);
    v11 = *(_QWORD **)(a1 + 192);
    v13 = *((_BYTE *)v11 + 65) & 3;
    if ( v13 )
    {
      LOBYTE(v11) = v13 - 1;
      if ( (unsigned __int8)(v13 - 1) <= 1u )
      {
        v11 = NtfsLookupLcbByFlags(*(_QWORD *)(a1 + 48), (v13 == 1) + 1);
        v12 = v11;
      }
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 4) & (unsigned __int8)v9) == 0 )
      {
        if ( !v12 || (LODWORD(v11) = *((_DWORD *)v12 + 1), ((unsigned __int8)v11 & (unsigned __int8)v9) == 0) )
        {
          v11 = *(_QWORD **)(a1 + 48);
          *((_DWORD *)v11 + 1) &= ~0x20u;
        }
      }
    }
  }
  return (char)v11;
}
