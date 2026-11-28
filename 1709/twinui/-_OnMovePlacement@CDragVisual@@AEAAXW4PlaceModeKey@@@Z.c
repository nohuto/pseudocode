/*
 * XREFs of ?_OnMovePlacement@CDragVisual@@AEAAXW4PlaceModeKey@@@Z @ 0x18045A8FC
 * Callers:
 *     ?_OnKeyDown@CDragVisual@@AEAAX_K@Z @ 0x18045A48C (-_OnKeyDown@CDragVisual@@AEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::_OnMovePlacement(CDragVisual *this, __int64 key)
{
  this->_spHost.ptr_->MovePlacement(this->_spHost.ptr_, (PlaceModeKey)key);
}
