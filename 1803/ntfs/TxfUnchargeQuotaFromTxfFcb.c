/*
 * XREFs of TxfUnchargeQuotaFromTxfFcb @ 0x1C01FF778
 * Callers:
 *     TxfDoModifySecurityWork @ 0x1C020C924 (TxfDoModifySecurityWork.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 * Callees:
 *     TxfApplyChangesToTxfFcb @ 0x1C00264C8 (TxfApplyChangesToTxfFcb.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfUnchargeQuotaFromTxfFcb(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  _DWORD *v4; // rbx
  __int64 v5; // rsi
  void *v8; // rcx
  _QWORD v9[10]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v10; // [rsp+90h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 24) == 0;
  v4 = v9;
  v5 = *(_QWORD *)(a2 + 304);
  v10 = v9;
  if ( v3 )
  {
    memset(v9, 0, 0x48uLL);
    v9[1] = v5;
    v9[8] = &v9[7];
    v9[7] = &v9[7];
    LODWORD(v9[2]) = 17;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 5872LL));
    ++*(_WORD *)(v5 + 16);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 5872LL));
  }
  else
  {
    v4 = TxfSearchAddTxfFcbCleanupList(a1, v5, 1, 0, 0);
    v10 = v4;
  }
  v4[4] |= 0x200u;
  *((_QWORD *)v4 + 5) = a3;
  if ( !*(_DWORD *)(a1 + 24) )
    TxfApplyChangesToTxfFcb(v8, &v10, 0LL);
}
