/*
 * XREFs of ?TryInvokeBack@CAllUpViewHost@@UEAAJXZ @ 0x1802ED840
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 *     ?_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x1802EEEF4 (-_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall CAllUpViewHost::TryInvokeBack(CAllUpViewHost *this)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->_config.desktopMetrics.closeButtonMetrics.glyphPointSize )
  {
    CAllUpViewHost::_AnimateHideView((CAllUpViewHost *)((char *)this - 168), Dismissed, 0LL);
    v2 = CAllUpViewHost::_UnregisterForBackEvents((CAllUpViewHost *)((char *)this - 168));
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2D6u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v2);
  }
  return 0LL;
}
