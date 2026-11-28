/*
 * XREFs of wil::details::ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___::_ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___ @ 0x1800C8A6C
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D6D94 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803D7728 (-ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___::_ScopeExitFn__lambda_9fca133949303ee1ae9e626f4fc09da5___(
        __int64 a1,
        const unsigned __int16 *a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v2 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportCustomInteraction(
           *(Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **)a1,
           a2);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x56F,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v2);
  }
}
