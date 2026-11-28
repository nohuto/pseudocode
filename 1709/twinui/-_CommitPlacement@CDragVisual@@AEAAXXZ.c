/*
 * XREFs of ?_CommitPlacement@CDragVisual@@AEAAXXZ @ 0x180459B8C
 * Callers:
 *     ?_OnKeyDown@CDragVisual@@AEAAX_K@Z @ 0x18045A48C (-_OnKeyDown@CDragVisual@@AEAAX_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x180459B54 (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 */

void __fastcall CDragVisual::_CommitPlacement(CDragVisual *this)
{
  if ( this->_spHost.ptr_->IsPlaceModeCommitAllowed(this->_spHost.ptr_) )
  {
    CDragVisual::_ClearVisualFeedback(this);
    this->_spHost.ptr_->CommitCurrentPlacement(this->_spHost.ptr_);
  }
}
