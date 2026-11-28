/*
 * XREFs of TxfCompareULONGCallback @ 0x1C019FD90
 * Callers:
 *     TxfCompareTxfScbPtrForDirNotify @ 0x1C002DEC0 (TxfCompareTxfScbPtrForDirNotify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareULONGCallback(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 >= *a2 )
    return *a1 > *a2;
  else
    return 0xFFFFFFFFLL;
}
