/*
 * XREFs of sub_1801B1EA0 @ 0x1801B1EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801B1EA0(__int64 a1, IEnumFORMATETC **a2)
{
  return SHCreateStdEnumFmtEtc(*(_DWORD *)(a1 + 16), (const FORMATETC *)(a1 + 24), a2);
}
