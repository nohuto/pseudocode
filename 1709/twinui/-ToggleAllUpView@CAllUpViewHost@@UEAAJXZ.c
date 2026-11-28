/*
 * XREFs of ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x1802ED7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x1802EEB34 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall CAllUpViewHost::ToggleAllUpView(CAllUpViewHost *this)
{
  CAllUpViewHost::InvocationState invocationState; // eax
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  invocationState = this->_invocationState;
  if ( invocationState == Dismissed )
  {
    v2 = CAllUpViewHost::_Reinvoke(this);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x207u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        v2);
      return v3;
    }
  }
  else if ( invocationState == Shown )
  {
    CAllUpViewHost::_AnimateHideView(this, Dismissed, 0LL);
  }
  return 0LL;
}
