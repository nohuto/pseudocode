/*
 * XREFs of SHGetNoAssocIconIndex @ 0x180257CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SHGetNoAssocIconIndex()
{
  return Shell_GetStockImageIndex(SIID_DOCNOASSOC);
}
