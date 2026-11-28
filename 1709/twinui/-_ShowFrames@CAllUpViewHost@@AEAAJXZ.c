/*
 * XREFs of ?_ShowFrames@CAllUpViewHost@@AEAAJXZ @ 0x1802EEE7C
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802ECD60 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_ShowFrames(CAllUpViewHost *this)
{
  MonitorFrame *parray; // rbx
  MonitorFrame *v2; // rdi
  HRESULT v3; // eax
  unsigned int v4; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  parray = this->_rgFrames._parray;
  v2 = &parray[this->_rgFrames._celem];
  while ( 1 )
  {
    if ( parray == v2 )
      return 0LL;
    v3 = parray->spFrame.ptr_->Show(parray->spFrame.ptr_);
    v4 = v3;
    if ( v3 < 0 )
      break;
    ++parray;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x399u,
    "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
    v3);
  return v4;
}
