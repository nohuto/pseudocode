/*
 * XREFs of TxfInitializeTxfQuotaControlBlock @ 0x1C02249A4
 * Callers:
 *     TxfChargeQuotaToTxfFcb @ 0x1C022271C (TxfChargeQuotaToTxfFcb.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C022655C (TxfPushNewTxfVscbQuotaInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfInitializeTxfQuotaControlBlock(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rax

  v3 = *(_QWORD *)(a2 + 48);
  if ( !v3 )
  {
    v4 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfQuotaControlLookasideList);
    *(_QWORD *)(a2 + 48) = v4;
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    **(_WORD **)(a2 + 48) = 1811;
    *(_WORD *)(*(_QWORD *)(a2 + 48) + 2LL) = 24;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 12));
    *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL) = a2;
    v3 = *(_QWORD *)(a2 + 48);
  }
  ++*(_DWORD *)(v3 + 4);
  return *(_QWORD *)(a2 + 48);
}
