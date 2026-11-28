/*
 * XREFs of CStdEnumFmt_Clone @ 0x1801B0F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStdEnumFmt_Clone(__int64 a1, IEnumFORMATETC **a2)
{
  return SHCreateStdEnumFmtEtc(*(_DWORD *)(a1 + 16), (const FORMATETC *)(a1 + 24), a2);
}
