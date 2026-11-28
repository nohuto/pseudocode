/*
 * XREFs of NtfsReleasePagingResourcePriv @ 0x1C0015A30
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingResourcePriv(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
}
