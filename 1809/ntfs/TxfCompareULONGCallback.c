/*
 * XREFs of TxfCompareULONGCallback @ 0x1C0173A80
 * Callers:
 *     TxfCompareTxfScbPtrForDirNotify @ 0x1C002A8A0 (TxfCompareTxfScbPtrForDirNotify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareULONGCallback(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 < *a2 )
    return 0xFFFFFFFFLL;
  else
    return *a1 > *a2;
}
