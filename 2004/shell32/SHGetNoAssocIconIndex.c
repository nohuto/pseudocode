/*
 * XREFs of SHGetNoAssocIconIndex @ 0x1802866B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SHGetNoAssocIconIndex()
{
  return Shell_GetStockImageIndex(SIID_DOCNOASSOC);
}
