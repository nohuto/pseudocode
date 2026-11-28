/*
 * XREFs of ?ShowFocus@CDragVisual@@UEAAXXZ @ 0x180459840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::ShowFocus(CDragVisual *this)
{
  PostMessageW((HWND)this->_spCachedThumbnailParent.ptr_, 0x402u, 0LL, 0LL);
}
