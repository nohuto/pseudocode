/*
 * XREFs of TxfMarkTempTxLockAsDoomed @ 0x1C00540B4
 * Callers:
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfMarkTempTxLockAsDoomed(__int64 a1)
{
  struct _ERESOURCE *v2; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 128), 1u);
  v2 = *(struct _ERESOURCE **)(a1 + 128);
  *(_DWORD *)(a1 + 4) |= 0x8000000u;
  ExReleaseResourceLite(v2);
}
