/*
 * XREFs of ?_HideFrames@CAllUpViewHost@@AEAAXXZ @ 0x1802EE8D4
 * Callers:
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x1802EBBD0 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAllUpViewHost::_HideFrames(CAllUpViewHost *this)
{
  MonitorFrame *parray; // rdi
  MonitorFrame *v2; // rbx

  parray = this->_rgFrames._parray;
  v2 = &parray[this->_rgFrames._celem];
  while ( parray != v2 )
  {
    parray->spFrame.ptr_->Hide(parray->spFrame.ptr_);
    ++parray;
  }
}
