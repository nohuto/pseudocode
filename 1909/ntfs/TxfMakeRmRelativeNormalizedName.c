/*
 * XREFs of TxfMakeRmRelativeNormalizedName @ 0x1C0016910
 * Callers:
 *     TxfComputeFileIdentityLength @ 0x1C0057F2C (TxfComputeFileIdentityLength.c)
 *     TxfCompareNameForTxfLogging @ 0x1C00B1654 (TxfCompareNameForTxfLogging.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C010E978 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C010EC8C (TxfAddFileIdentityToLogRec.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall TxfMakeRmRelativeNormalizedName(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 result; // ax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 v6; // r9

  result = *a2;
  if ( a1 == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6224LL) )
  {
    result -= 2;
    *(_WORD *)a3 = result;
    *(_WORD *)(a3 + 2) = result;
    v4 = *((_QWORD *)a2 + 1) + 2LL;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 96);
    v6 = *(_WORD *)(v5 + 624);
    if ( result <= v6 )
    {
      v4 = 0LL;
      *(_DWORD *)a3 = 0;
    }
    else
    {
      result = result - v6 - 2;
      *(_WORD *)a3 = result;
      *(_WORD *)(a3 + 2) = result;
      v4 = *(unsigned __int16 *)(v5 + 624) + *((_QWORD *)a2 + 1) + 2LL;
    }
  }
  *(_QWORD *)(a3 + 8) = v4;
  return result;
}
