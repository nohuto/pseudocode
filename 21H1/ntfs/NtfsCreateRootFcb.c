/*
 * XREFs of NtfsCreateRootFcb @ 0x1C019F8D8
 * Callers:
 *     NtfsOpenRootDirectory @ 0x1C019F764 (NtfsOpenRootDirectory.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsReferenceMftView @ 0x1C0122880 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C014F42C (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C015E96C (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6FC (TxfDeleteTxfRmcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C019FB48 (NtfsCreateNonpagedFcb.c)
 */

_DWORD *__fastcall NtfsCreateRootFcb(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdx
  _DWORD *v4; // r14
  char **v5; // rsi
  __int64 v6; // rax
  char *v7; // rcx
  _QWORD *v8; // rsi
  __int64 NonpagedFcb; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _WORD *v12; // rax
  _QWORD Buffer[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsFcbIndexLookasideList);
  memset(v2, 0, 0x610uLL);
  *v2 = 22546178;
  v2[1] |= 0x400u;
  v4 = v2 + 12;
  *((_QWORD *)v2 + 7) = v2 + 12;
  *((_QWORD *)v2 + 6) = v2 + 12;
  *((_QWORD *)v2 + 12) = a1;
  v5 = (char **)(v2 + 78);
  v6 = *((_QWORD *)v2 + 39);
  v7 = *(char **)(a1 + 6296);
  if ( (char *)v6 != v7 )
  {
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6296) + 36LL));
      v6 = *((_QWORD *)v2 + 39);
    }
    if ( v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 36));
      v7 = *v5;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v5 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v5);
    }
    *v5 = *(char **)(a1 + 6296);
  }
  *((_WORD *)v2 + 6) = 0;
  v8 = v2 + 2;
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 9) = v2 + 16;
  *((_QWORD *)v2 + 8) = v2 + 16;
  *((_QWORD *)v2 + 42) = 0LL;
  LOBYTE(v3) = 1;
  NonpagedFcb = NtfsCreateNonpagedFcb(v7, v3);
  *((_QWORD *)v2 + 13) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2230721LL);
    ExRaiseStatus(-1073741670);
  }
  *((_BYTE *)v2 + 224) = -1;
  NtfsReferenceMftView((struct _FAST_MUTEX *)a1, v2 + 2);
  Buffer[0] = *v8;
  Buffer[1] = v2;
  RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 1344), Buffer, 0x10u, 0LL);
  v2[1] |= 0x40u;
  *(_QWORD *)(a1 + 240) = v2 + 326;
  v2[326] = 14157579;
  v10 = v2 + 340;
  v11 = (_QWORD *)*((_QWORD *)v2 + 7);
  if ( (_DWORD *)*v11 != v4 )
    __fastfail(3u);
  *v10 = v4;
  *((_QWORD *)v2 + 171) = v11;
  *v11 = v10;
  *((_QWORD *)v2 + 7) = v10;
  *((_QWORD *)v2 + 169) = v2;
  *((_QWORD *)v2 + 187) = v2 + 362;
  *((_QWORD *)v2 + 181) = *v8;
  *(_BYTE *)(*((_QWORD *)v2 + 187) + 64LL) = 1;
  *(_BYTE *)(*((_QWORD *)v2 + 187) + 65LL) = 3;
  v12 = (_WORD *)(*((_QWORD *)v2 + 187) + 66LL);
  *((_QWORD *)v2 + 173) = v12;
  v2[344] = 131074;
  *v12 = 92;
  *(_BYTE *)(*((_QWORD *)v2 + 187) + 65LL) |= 3u;
  *((_QWORD *)v2 + 179) = v2 + 356;
  *((_QWORD *)v2 + 178) = v2 + 356;
  *((_QWORD *)v2 + 165) = v2 + 328;
  *((_QWORD *)v2 + 164) = v2 + 328;
  return v2;
}
