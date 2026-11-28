/*
 * XREFs of ?_OnContextMenu@CMultitaskingViewFrame@@AEAAXAEBVContextMenuArgs@@@Z @ 0x1802F4DC8
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::_OnContextMenu(CMultitaskingViewFrame *this, const ContextMenuArgs *args)
{
  IMultitaskingViewElement *ptr; // rcx

  ptr = this->_spRootElement.ptr_;
  if ( ptr && (LODWORD(args->m_lParam) != -1 || ptr->IsFocused(ptr)) )
    this->_spRootElement.ptr_->ContextMenu(this->_spRootElement.ptr_, args);
}
