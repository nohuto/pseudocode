/*
 * XREFs of SHGetNoAssocIconIndex @ 0x18025E3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SHGetNoAssocIconIndex()
{
  return Shell_GetStockImageIndex(SIID_DOCNOASSOC);
}
