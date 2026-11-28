/*
 * XREFs of TxfCompareTxfRmcbTableEntries @ 0x1C014F5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareTxfRmcbTableEntries(_RTL_AVL_TABLE *a1, _BYTE *a2, _BYTE *a3)
{
  if ( !a2[8] )
    a2 = (_BYTE *)(*(_QWORD *)a2 + 88LL);
  if ( !a3[8] )
    a3 = (_BYTE *)(*(_QWORD *)a3 + 88LL);
  if ( *(_QWORD *)a2 > *(_QWORD *)a3 )
    return 1LL;
  else
    return *(_QWORD *)a2 < *(_QWORD *)a3 ? 0 : 2;
}
