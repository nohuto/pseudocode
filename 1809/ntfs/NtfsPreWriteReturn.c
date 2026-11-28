/*
 * XREFs of NtfsPreWriteReturn @ 0x1C002A66C
 * Callers:
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, void *a3, char *a4)
{
  if ( *a4 < 0 )
  {
    if ( *(_WORD *)a2 != 1794 )
      a2 = *(_QWORD *)(a2 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
  }
  if ( a3 )
    TxfDereferenceTxfVscb(a3);
}
