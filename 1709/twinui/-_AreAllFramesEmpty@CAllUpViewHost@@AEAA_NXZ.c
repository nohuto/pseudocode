/*
 * XREFs of ?_AreAllFramesEmpty@CAllUpViewHost@@AEAA_NXZ @ 0x1802EDEF8
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802ECD60 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAllUpViewHost::_AreAllFramesEmpty(CAllUpViewHost *this)
{
  MonitorFrame *parray; // rbx
  MonitorFrame *v2; // rdi

  parray = this->_rgFrames._parray;
  v2 = &parray[this->_rgFrames._celem];
  while ( 1 )
  {
    if ( parray == v2 )
      return 1;
    if ( !parray->spFrame.ptr_->IsEmptyFrame(parray->spFrame.ptr_) )
      break;
    ++parray;
  }
  return 0;
}
