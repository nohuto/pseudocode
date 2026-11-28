/*
 * XREFs of NtfsCreateRootFcb @ 0x1C015ADC8
 * Callers:
 *     NtfsOpenRootDirectory @ 0x1C015ACC4 (NtfsOpenRootDirectory.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsReferenceMftView @ 0x1C00FBA40 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C011379C (NtfsDereferenceMftView.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C015B024 (NtfsCreateNonpagedFcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01F7100 (NtfsDeleteNonpagedFcb.c)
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
  memset(v2, 0, 0x620uLL);
  *v2 = 21497602;
  v2[1] |= 0x400u;
  v4 = v2 + 10;
  *((_QWORD *)v2 + 6) = v2 + 10;
  *((_QWORD *)v2 + 5) = v2 + 10;
  *((_QWORD *)v2 + 11) = a1;
  v5 = (char **)(v2 + 72);
  v6 = *((_QWORD *)v2 + 36);
  v7 = *(char **)(a1 + 5944);
  if ( (char *)v6 != v7 )
  {
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 5944) + 36LL));
      v6 = *((_QWORD *)v2 + 36);
    }
    if ( v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 36));
      v7 = *v5;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v5 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v5);
    }
    *v5 = *(char **)(a1 + 5944);
  }
  *((_WORD *)v2 + 6) = 0;
  v8 = v2 + 2;
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 8) = v2 + 14;
  *((_QWORD *)v2 + 7) = v2 + 14;
  *((_QWORD *)v2 + 40) = 0LL;
  LOBYTE(v3) = 1;
  NonpagedFcb = NtfsCreateNonpagedFcb(v7, v3);
  *((_QWORD *)v2 + 12) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2230740LL);
    ExRaiseStatus(-1073741670);
  }
  *((_BYTE *)v2 + 216) = -1;
  NtfsReferenceMftView(a1, v2 + 2);
  Buffer[0] = *v8;
  Buffer[1] = v2;
  RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 1328), Buffer, 0x10u, 0LL);
  v2[1] |= 0x40u;
  *(_QWORD *)(a1 + 232) = v2 + 322;
  v2[322] = 14157579;
  v10 = v2 + 336;
  v11 = (_QWORD *)*((_QWORD *)v2 + 6);
  if ( (_DWORD *)*v11 != v4 )
    __fastfail(3u);
  *v10 = v4;
  *((_QWORD *)v2 + 169) = v11;
  *v11 = v10;
  *((_QWORD *)v2 + 6) = v10;
  *((_QWORD *)v2 + 167) = v2;
  *((_QWORD *)v2 + 185) = v2 + 358;
  *((_QWORD *)v2 + 179) = *v8;
  *(_BYTE *)(*((_QWORD *)v2 + 185) + 64LL) = 1;
  *(_BYTE *)(*((_QWORD *)v2 + 185) + 65LL) = 3;
  v12 = (_WORD *)(*((_QWORD *)v2 + 185) + 66LL);
  *((_QWORD *)v2 + 171) = v12;
  v2[340] = 131074;
  *v12 = 92;
  *(_BYTE *)(*((_QWORD *)v2 + 185) + 65LL) |= 3u;
  *((_QWORD *)v2 + 177) = v2 + 352;
  *((_QWORD *)v2 + 176) = v2 + 352;
  *((_QWORD *)v2 + 163) = v2 + 324;
  *((_QWORD *)v2 + 162) = v2 + 324;
  return v2;
}
