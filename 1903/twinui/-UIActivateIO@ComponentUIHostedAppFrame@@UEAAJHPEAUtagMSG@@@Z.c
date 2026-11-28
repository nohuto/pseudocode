/*
 * XREFs of ?UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z @ 0x180333910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180332A2C (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::UIActivateIO(
        ComponentUIHostedAppFrame *this,
        int active,
        tagMSG *__formal)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !active )
    return 0LL;
  v3 = ComponentUIHostedAppFrame::MaybeShowApp((ComponentUIHostedAppFrame *)((char *)this - 64));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x237u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    v3);
  return v4;
}
