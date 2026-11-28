/*
 * XREFs of ?SetIsAccessible@CDragVisual@@UEAAXXZ @ 0x1800B9770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::SetIsAccessible(CDragVisual *this)
{
  LOBYTE(this->_rcThumbnail.right) = 1;
}
