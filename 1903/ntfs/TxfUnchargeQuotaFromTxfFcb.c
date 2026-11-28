/*
 * XREFs of TxfUnchargeQuotaFromTxfFcb @ 0x1C02333EC
 * Callers:
 *     TxfDoModifySecurityWork @ 0x1C0241478 (TxfDoModifySecurityWork.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 * Callees:
 *     TxfApplyChangesToTxfFcb @ 0x1C000A9E4 (TxfApplyChangesToTxfFcb.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfUnchargeQuotaFromTxfFcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  bool v6; // zf
  _DWORD *v7; // rdi
  void *v8; // rcx
  _QWORD v9[10]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v10; // [rsp+90h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a2 + 320);
  memset(v9, 0, 0x48uLL);
  v6 = *(_DWORD *)(a1 + 20) == 0;
  v7 = v9;
  v10 = v9;
  if ( v6 )
  {
    v9[1] = v3;
    v9[8] = &v9[7];
    v9[7] = &v9[7];
    LODWORD(v9[2]) = 17;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 16LL) + 6152LL));
    ++*(_WORD *)(v3 + 16);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 16LL) + 6152LL));
  }
  else
  {
    v7 = TxfSearchAddTxfFcbCleanupList(a1, v3, 1, 0, 0);
    v10 = v7;
  }
  v7[4] |= 0x200u;
  *((_QWORD *)v7 + 5) = a3;
  if ( !*(_DWORD *)(a1 + 20) )
    TxfApplyChangesToTxfFcb(v8, &v10, 0LL);
}
