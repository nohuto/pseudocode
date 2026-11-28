/*
 * XREFs of TxfCompareULONGCallback @ 0x1C014C4E0
 * Callers:
 *     TxfCompareTxfScbPtrForDirNotify @ 0x1C0027010 (TxfCompareTxfScbPtrForDirNotify.c)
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
