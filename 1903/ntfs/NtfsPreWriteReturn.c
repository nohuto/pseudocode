/*
 * XREFs of NtfsPreWriteReturn @ 0x1C002B43C
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, void *a3, _BYTE *a4)
{
  if ( (*a4 & 0x40) != 0 )
  {
    if ( *(_WORD *)a2 != 1794 )
      a2 = *(_QWORD *)(a2 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
  }
  if ( a3 )
    TxfDereferenceTxfVscb(a3);
}
